/* sub_14168fff0 @ 0x14168fff0
 * 328 bytes, 24 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14169004c (indirect)
 *   0x14169007c (indirect)
 *   0x1416900e7 (indirect)
 * structure: 12 ifs, 0 switches, 2 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14168fff0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14168fff0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14168fff0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64; /* struct s_14168fff0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168fff0_0) == 32, "");

struct s_14168fff0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[484];
    uint32_t f0x214_32;
    uint8_t _pad_0x218[48];
    uint64_t f0x248_64; /* struct s_14168fff0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168fff0_32) == 592, "");

struct s_14168fff0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168fff0_33) == 45, "");

// 0x14168fff0 sub_14168fff0 (328 bytes)
// likely: the result (heuristic)
int8_t sub_14168fff0(struct s_14168fff0_0 *a1, uint32_t a2, int32_t a3, int32_t a4)
{
    uint64_t rax; // = rax at entry
    struct s_14168fff0_32 *v1;
    void *v2, *v7, *v9;
    int32_t v3, v11;
    uint64_t v4, v6;
    uint32_t v5, v12;
    uint8_t v8, v10;

    v1 = (struct s_14168fff0_32 *)a1->f0x18_64;
    v2 = (void *)a1->f0x0_64;
    v3 = a3;
    v4 = a1->f0x8_64;
    v5 = a2;
    if (v1->f0x214_32 == 0) {
        if (a3 > 24) goto L_b22;
        for (;;) {
            if (v4 == 0) {
                v6 = VCALL(&v1->f0x28_64, 3)(v1) /* likely */;
                if ((uint8_t)v6 == 0) break;
                v7 = (void *)v1->f0x28_64;
                v2 = *(ptr_u *)v7;
                v4 = *(uint64_u *)(v7 + 8);
            }
            v8 = *(uint8_t *)v2;
            v4 = v4 - 1;
            v2 = v2 + 1;
            if (v8 != 255) {
                rax = v8;
                goto continue_b14;
            }
            do {
                if (v4 != 0) goto continue_b11;
                v6 = VCALL(&v1->f0x28_64, 3)(v1) /* likely */;
                if ((uint8_t)v6 == 0) {
                    return 0;
                }
                v9 = (void *)v1->f0x28_64;
                v2 = *(ptr_u *)v9;
                v4 = *(uint64_u *)(v9 + 8);
            continue_b11:
                v10 = *(uint8_t *)v2;
                v4 = v4 - 1;
                v2 = v2 + 1;
            } while (v10 == 255);
            if (v10 != 0) {
                v1->f0x214_32 = v10;
                rax = v10;
                goto L_b18;
            }
            rax = 255;
        continue_b14:
            v11 = v3 + 8;
            v5 = (v5 << 8) | (uint32_t)rax;
            if (v11 >= 25) {
                v3 = v11;
                goto L_b22;
            }
            v3 = v11;
        }
        return 0;
    }
L_b18:
    if (a4 > v3) {
        if (*(uint8_t *)(v1->f0x248_64 + 44) == 0) {
            *(uint32_u *)(v1->f0x0_64 + 40) = 120;
            VCALL(v1, 1)(v1, 0xffffffff) /* likely */;
            *(uint8_t *)(v1->f0x248_64 + 44) = 1;
        }
        v12 = 25 - v3;
        rax = v12;
        v5 = v5 << ((uint8_t)v12 & 0x1f);
        v3 = 25;
    }
L_b22:
    a1->f0x0_64 = (uint64_t)v2;
    a1->f0x8_64 = v4;
    a1->f0x10_32 = v5;
    a1->f0x14_32 = v3;
    return 1;
}
