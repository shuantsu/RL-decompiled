/* sub_1416dff90 @ 0x1416dff90
 * 330 bytes, 21 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416dffce (indirect)
 *   0x1416e0069 sub_1416e8fe0
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420603f8 "Can't add itself as a subpart!"
 * interface:
 *   signature: i32@rax sub_1416dff90(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416df970_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_1416dff90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416e8fe0_0 * */
    uint64_t f0x8_64; /* struct s_1416dff90_0 * */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* struct s_1416dff90_0 * */
    uint64_t f0x48_64;
    uint8_t _pad_0x50[40];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[40];
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416dff90_0) == 192, "");

struct s_1416e8fe0_0; /* likely: accessed elsewhere (types.h) */

// 0x1416dff90 sub_1416dff90 (330 bytes)
// likely: the result (heuristic)
int32_t sub_1416dff90(struct s_1416dff90_0 *a1, struct s_1416dff90_0 *a2, uint32_t a3)
{
    uint64_t v1;
    struct s_1416e8fe0_0 *v2, *v4;
    bool v3;
    struct s_1416dff90_0 *v5, *v6, *v7;

    if (a1 == NULL) {
        return 43;
    }
    if (a1->f0x18_32 == 4 && a1->f0x40_64 == (uint64_t)a2) {
        return 0;
    }
    v1 = a1->f0x38_64;
    if (v1 != 0) {
        ((fn_t)v1)(a1->f0x40_64) /* likely */;
    }
    a1->f0x40_64 = (uint64_t)a1;
    a1->f0x28_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x48_64 = 0;
    a1->f0x78_64 = 0;
    a1->f0xa8_64 = 0;
    a1->f0xb0_64 = 0;
    a1->f0xb8_64 = 0;
    a1->f0x18_32 = 0;
    if (a2 == NULL) {
        return 0;
    }
    v2 = (struct s_1416e8fe0_0 *)a1->f0x0_64;
    v3 = v2 == NULL;
    if (!v3) {
        v4 = (struct s_1416e8fe0_0 *)a2->f0x0_64;
        if (v4 != NULL && v2 != v4) {
            return 43;
        }
    }
    if (a2->f0x8_64 != 0) {
        return 43;
    }
    v5 = (struct s_1416dff90_0 *)a1->f0x8_64;
    if (v5 != NULL) {
        v6 = (struct s_1416dff90_0 *)v5->f0x8_64;
        if (v6 != NULL) {
            for (;;) {
                v7 = (struct s_1416dff90_0 *)v6->f0x8_64;
                if (v7 == NULL) break;
                v6 = (struct s_1416dff90_0 *)v7->f0x8_64;
                if (v6 == NULL) {
                    v5 = v7;
                    break;
                }
                v5 = v7;
            }
        }
        if (a2 == v5) {
            if (v3) {
                return 43;
            }
            sub_1416e8fe0(v2, "Can't add itself as a subpart!", v2) /* likely */;
            return 43;
        }
    }
    a2->f0x8_64 = (uint64_t)a1;
    a1->f0x28_64 = (uint64_t)sub_1416e0cc0;
    a1->f0x40_64 = (uint64_t)a2;
    a1->f0x30_64 = (uint64_t)sub_1416e0ed0;
    a1->f0x78_64 = 0xffffffffffffffff;
    a1->f0x18_32 = 4;
    a1->f0x38_64 = a3 != 0 ? (uint64_t)sub_1416e0c80 : (uint64_t)sub_1416e0f70;
    return 0;
}
