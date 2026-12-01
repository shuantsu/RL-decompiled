/* sub_1409c39d0 @ 0x1409c39d0
 * 428 bytes, 4 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409c3a0b (indirect)
 *   0x1409c3a23 (indirect)
 *   0x1409c3a3b (indirect)
 *   0x1409c3a56 (indirect)
 *   0x1409c3a6e (indirect)
 *   0x1409c3a86 (indirect)
 *   0x1409c3a9f (indirect)
 *   0x1409c3aba (indirect)
 *   0x1409c3ad5 (indirect)
 *   0x1409c3af0 (indirect)
 *   0x1409c3af9 (indirect)
 *   0x1409c3b6b (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1409c39d0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405cf810_1 (likely: the first parameter of 95 functions, structs.tsv)
 */
struct s_1409c39d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1409c39d0_32 * */
    uint8_t _pad_0x288[1016];
    uint64_t f0x680_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c39d0_0) == 1672, "");

struct s_1409c39d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1136];
    uint32_t f0x470_32;
    uint32_t f0x474_32;
    uint8_t _pad_0x478[4];
    uint32_t f0x47c_32;
    uint32_t f0x480_32;
    uint32_t f0x484_32;
    uint32_t f0x488_32;
    uint8_t _pad_0x48c[4];
    uint32_t f0x490_32;
    uint8_t _pad_0x494[4];
    uint32_t f0x498_32;
    uint32_t f0x49c_32;
    uint8_t _pad_0x4a0[8];
    uint32_t f0x4a8_32;
    uint8_t _pad_0x4ac[4];
    uint32_t f0x4b0_32;
    uint32_t f0x4b4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c39d0_32) == 1208, "");

// 0x1409c39d0 sub_1409c39d0 (428 bytes)
// likely: that there is no result (heuristic)
void sub_1409c39d0(struct s_1409c39d0_0 *a1)
{
    void *v1;
    struct s_1409c39d0_32 *v2, *v4;
    uint64_t v3, v10;
    uint8_t v5;
    uint32_t v6, v7, v8, v9;

    v1 = (void *)a1->f0x680_64;
    if (v1 != NULL) {
        v2 = (struct s_1409c39d0_32 *)a1->f0x280_64;
        if (v2 != NULL) {
            VCALL(v1, 3)(v1, v2->f0x470_32) /* likely */;
            VCALL(v1, 5)(v1, *(uint32_u *)(a1->f0x280_64 + 1140)) /* likely */;
            VCALL(v1, 17)(v1, *(uint32_u *)(a1->f0x280_64 + 1148)) /* likely */;
            VCALL(v1, 9)(v1, *(uint32_u *)(a1->f0x280_64 + 1152)) /* likely */;
            VCALL(v1, 11)(v1, *(uint32_u *)(a1->f0x280_64 + 1160)) /* likely */;
            VCALL(v1, 76)(v1, *(uint32_u *)(a1->f0x280_64 + 1168)) /* likely */;
            VCALL(v1, 24)(v1, *(uint32_u *)(a1->f0x280_64 + 1156)) /* likely */;
            VCALL(v1, 64)(v1, *(uint32_u *)(a1->f0x280_64 + 1176)) /* likely */;
            VCALL(v1, 62)(v1, *(uint32_u *)(a1->f0x280_64 + 1180)) /* likely */;
            VCALL(v1, 15)(v1, *(uint32_u *)(a1->f0x280_64 + 1204)) /* likely */;
            v3 = VCALL(v1, 80)(v1) /* likely */;
            v4 = (struct s_1409c39d0_32 *)a1->f0x280_64;
            v5 = v4->f0x4a8_32;
            v6 = v4->f0x4b0_32;
            v7 = (v5 & 2) == 0 ? (uint32_t)v3 & 0xffffff7f : (uint32_t)v3 | 0x80;
            v8 = (v5 & 4) == 0 ? v7 & 0xfffff7ff : v7 | 0x800;
            v9 = v6 & 1 ? v8 | 0x100 : v8 & 0xfffffeff;
            v10 = v6 & 1 ? v9 | 8 : v9 & 0xfffffff7;
            VCALL(v1, 79)(v1, v10, v6) /* likely */;
        }
    }
    return;
}
