/* sub_140b680f0 @ 0x140b680f0
 * 301 bytes, 16 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b68180 sub_1402d7bd0
 *   0x140b681a1 sub_140324c10
 * structure: 8 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140b680f0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b680f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140b680f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b680f0_1) == 12, "");

struct s_140b680f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140b680f0_32 * */
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b680f0_0) == 112, "");

struct s_140b680f0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b680f0_32) == 12, "");

// 0x140b680f0 sub_140b680f0 (301 bytes)
// likely: that there is no result (heuristic)
void sub_140b680f0(struct s_140b680f0_0 *a1, struct s_140b680f0_1 *a2, uint32_t a3)
{
    uint64_t v1, v4, v11, v12, v13, v14, v16;
    int32_t v2, v3, v8, v9, v10, v17;
    uint32_t v5, v15;
    struct s_140b680f0_32 *v6;
    int64_t v7;

    if ((int32_t)a2->f0x8_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = a1->f0x68_32;
        v4 = a2->f0x0_64 + v1;
        if (v3 >= 1) {
            v5 = *(uint32_u *)v4;
            v6 = (struct s_140b680f0_32 *)a1->f0x60_64;
            v7 = 0;
            do {
                if (v6->f0x0_32 == v5) {
                    v6->f0x0_64 = *(uint64_u *)v4;
                    v6->f0x8_32 = *(uint32_u *)(v4 + 8);
                    goto continue_b12;
                }
                v7 = v7 + 1;
                v6 = (void *)v6 + 12;
            } while (v7 < v3);
        }
        if (a3 == 0) goto continue_b12;
        v8 = a1->f0x68_32;
        v9 = a1->f0x6c_32;
        v10 = v8 + 1;
        a1->f0x68_32 = v10;
        if (v10 > v9) {
            v11 = sub_1402d7bd0((uint32_t)v10, (uint32_t)v9, 12);
            a1->f0x6c_32 = v11;
            v12 = a1->f0x60_64;
            if (v12 != 0 || (int32_t)v11 >= 1) {
                a1->f0x60_64 = sub_140324c10(v12, (uint32_t)(v11 * 3) << 2, 8) /* likely */;
            }
        }
        v13 = (int64_t)v8 * 12;
        v14 = v13 + a1->f0x60_64;
        *(uint64_u *)v14 = 0;
        *(uint32_u *)(v14 + 8) = 0;
        v15 = *(uint32_u *)(v4 + 8);
        v16 = v13 + a1->f0x60_64;
        *(uint64_u *)v16 = *(uint64_u *)v4;
        *(uint32_u *)(v16 + 8) = v15;
    continue_b12:
        v17 = v2 + 1;
        v1 = v1 + 12;
        v2 = v17;
    } while (v2 < (int32_t)a2->f0x8_32);
    return;
}
