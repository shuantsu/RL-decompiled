/* sub_1408e0440 @ 0x1408e0440
 * 465 bytes, 24 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408e0498 (indirect)
 *   0x1408e04a6 sub_1405cf810
 *   0x1408e04b7 sub_1405d09a0
 *   0x1408e04bf sub_1408e3d80
 *   0x1408e050b sub_140324c10
 *   0x1408e0523 sub_1402d5360
 *   0x1408e0584 sub_140324c10
 *   0x1408e05ba sub_140324c10
 *   0x1408e05d2 sub_1408e45e0
 *   0x1408e05e7 (indirect)
 *   0x1408e05f6 sub_1408e3d80
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1408e0440(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405cf810_1 (likely: the first parameter of 95 functions, structs.tsv)
 */
struct s_1408e0440_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[632];
            uint64_t f0x280_64; /* struct s_1408e0440_32 * */
            uint8_t _pad_0x288[104];
            uint64_t f0x2f0_64;
            uint64_t f0x2f8_64;
            uint8_t _pad_0x300[72];
            uint64_t f0x348_64;
            uint32_t f0x350_32;
            uint32_t f0x354_32;
            uint64_t f0x358_64;
            uint32_t f0x360_32;
            uint32_t f0x364_32;
            uint8_t _pad_0x368[8];
            uint64_t f0x370_64; /* pointer */
            uint32_t f0x378_32;
            uint32_t f0x37c_32;
            uint8_t _pad_0x380[344];
            uint32_t f0x4d8_32;
            uint8_t _pad_0x4dc[12];
            uint32_t f0x4e8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1259];
            uint8_t f0x4eb_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e0440_0) == 1260, "");

struct s_1408e0440_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e0440_32) == 212, "");

// 0x1408e0440 sub_1408e0440 (465 bytes)
// likely: that there is no result (heuristic)
void sub_1408e0440(struct s_1408e0440_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_1408e0440_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    uint8_t local_18[16];

    if (a3 == 0 && a2 == a1->f0x2f0_64 && ((a1->f0x4e8_32 & 0x200000) == 0 || a1->f0x2f8_64 != 0)) {
        return;
    }
    if ((a1->f0x4e8_32 & 0x200000) == 0) {
        a1->f0x2f0_64 = a2;
        sub_1408e3d80(a1);
    } else {
        VCALL(a1, 172)(a1, 0) /* likely */;
        sub_1405cf810(local_18, a1);
        a1->f0x2f0_64 = a2;
        sub_1405d09a0(local_18);
        sub_1408e3d80(a1);
        if (a1->f0x2f0_64 == 0) {
            a1->f0x4d8_32 = 0;
            return;
        }
        v1 = (struct s_1408e0440_32 *)a1->f0x280_64;
        if (v1 == NULL) {
            a1->f0x4d8_32 = 0;
            return;
        }
        v2 = v1->f0xd0_32;
        a1->f0x378_32 = 0;
        if (v2 > (int32_t)a1->f0x37c_32) {
            a1->f0x37c_32 = v2;
            v3 = a1->f0x370_64;
            if (v3 != 0 || v2 >= 1) {
                a1->f0x370_64 = sub_140324c10(v3, (uint32_t)v2, 8) /* likely */;
            }
        }
        sub_1402d5360((void *)a1 + 880, *(uint32_u *)(a1->f0x280_64 + 208));
        if (*(int32_u *)(a1->f0x280_64 + 208) >= 1) {
            v4 = 0;
            do {
                *(uint8_t *)(v4 + a1->f0x370_64) = v4;
                v5 = v4 + 1;
                v4 = v5;
            } while (v4 < *(int32_u *)(a1->f0x280_64 + 208));
        }
        v6 = a1->f0x354_32;
        a1->f0x350_32 = 0;
        if (v6 <= -1) {
            a1->f0x354_32 = 0;
            v7 = a1->f0x348_64;
            if (v7 != 0) {
                a1->f0x348_64 = sub_140324c10(v7, 0, 8) /* likely */;
            }
        }
        v8 = a1->f0x364_32;
        a1->f0x360_32 = 0;
        if (v8 <= -1) {
            a1->f0x364_32 = 0;
            v9 = a1->f0x358_64;
            if (v9 != 0) {
                a1->f0x358_64 = sub_140324c10(v9, 0, 8) /* likely */;
            }
        }
        sub_1408e45e0(a1, 0.0, 1) /* likely */;
        VCALL(a1, 171)(a1, (uint32_t)a1->f0x4eb_8 & 1) /* likely */;
    }
    a1->f0x4d8_32 = 0;
    return;
}
