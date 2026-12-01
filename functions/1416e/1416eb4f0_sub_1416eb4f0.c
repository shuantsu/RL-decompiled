/* sub_1416eb4f0 @ 0x1416eb4f0
 * 242 bytes, 20 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416eb591 sub_1416eafe0
 *   0x1416eb5d2 sub_1416e9b50
 * structure: 9 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416eb4f0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416dbfc0_0 (likely: the first parameter of 75 functions, structs.tsv)
 */
struct s_1416e9b50_0; /* likely: accessed elsewhere (types.h) */

struct s_1416eb4f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* struct s_1416eb4f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416eb4f0_32) == 48, "");

struct s_1416eb4f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* struct s_1416eb4f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416eb4f0_33) == 48, "");

// 0x1416eb4f0 sub_1416eb4f0 (242 bytes)
// likely: the result (heuristic)
int32_t sub_1416eb4f0(struct s_1416e9b50_0 *a1, uint32_t a2, int32_t a3)
{
    void *v1, *v2, *v5;
    uint64_t v3;
    uint32_t v4, v7, v9;
    struct s_1416eb4f0_32 *v6;
    struct s_1416eb4f0_33 *v8;

    v1 = (void *)a1 + ((int64_t)a3 << 3);
    v2 = v1 + 616;
    v3 = *(uint64_u *)v2;
    *(uint64_u *)v2 = 0xffffffffffffffff;
    if (a2 != 0) {
        v4 = 7;
    } else {
        v5 = v1 + 120;
        v6 = *(ptr_u *)v5;
        if (v6 == NULL) {
            v4 = 7;
        } else {
            v7 = v6->f0x4_32;
            v8 = (struct s_1416eb4f0_33 *)v6->f0x28_64;
            if (v8 == NULL) {
                v4 = 7;
            } else {
                v4 = 7;
                for (;;) {
                    if (*(uint64_u *)((void *)a1 + ((int64_t)(int32_t)((uint32_t)a3 ^ 1) << 3) + 120) != 0) {
                        while (v8->f0x4_32 != v7) {
                            v8 = (struct s_1416eb4f0_33 *)v8->f0x28_64;
                            if (v8 == NULL) goto break_b12;
                        }
                    }
                    v9 = (uint32_t)sub_1416eafe0(a1, v8, (uint32_t)a3);
                    if (v9 != 7) {
                        *(ptr_u *)v5 = v8;
                        v4 = v9;
                        break;
                    }
                    v8 = (struct s_1416eb4f0_33 *)v8->f0x28_64;
                    if (v8 == NULL) {
                        v4 = v9;
                        break;
                    }
                    v4 = v9;
                }
            break_b12:;
            }
        }
    }
    if (v3 != -1) {
        sub_1416e9b50(a1, v3);
    }
    return v4;
}
