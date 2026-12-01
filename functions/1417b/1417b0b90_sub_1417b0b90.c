/* sub_1417b0b90 @ 0x1417b0b90
 * 579 bytes, 9 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417b0c44 (indirect)
 *   0x1417b0cc2 sub_1417bdaa0
 *   0x1417b0d20 sub_14174ee30
 *   0x1417b0dc3 __security_check_cookie
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i8@rax sub_1417b0b90(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417b0b90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_1417b0b90_32 * */
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b0b90_0) == 64, "");

struct s_1417b0b90_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b0b90_32) == 36, "");

// 0x1417b0b90 sub_1417b0b90 (579 bytes)
// likely: the result (heuristic)
int8_t sub_1417b0b90(struct s_1417b0b90_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v4, v16;
    void *v2;
    uint32_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    struct s_1417b0b90_32 *v15;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;

    if (a2 == 0) {
        return 1;
    }
    v1 = a2;
    do {
        v2 = (void *)a1->f0x38_64;
        v3 = *(uint32_u *)a3;
        VCALL(v2, 95)(v2, &local_e8, 0, 0, v3, 1, 1) /* likely */;
        v4 = a1->f0x10_64;
        v5 = local_e8;
        v6 = local_e4;
        v7 = local_e0;
        v8 = local_dc;
        v9 = local_d8;
        v10 = local_d4;
        v11 = local_d0;
        v12 = local_cc;
        v13 = local_c8;
        if (a1->f0x18_64 <= v4) {
            v14 = (((int64_t)(v4 - a1->f0x8_64) / 36) << 1) + 2;
            sub_1417bdaa0((void *)a1 + 8, v14);
        }
        v15 = (struct s_1417b0b90_32 *)a1->f0x10_64;
        v15->f0x0_32 = v5;
        v15->f0xc_32 = v8;
        v15->f0x4_32 = v6;
        v15->f0x8_32 = v7;
        v15->f0x10_32 = v9;
        v15->f0x14_32 = v10;
        v15->f0x18_32 = v11;
        v15->f0x1c_32 = v12;
        v15->f0x20_32 = v13;
        a1->f0x10_64 = a1->f0x10_64 + 36;
        v16 = a1->f0x28_64;
        if (a1->f0x30_64 <= v16) {
            sub_14174ee30((void *)a1 + 32, (uint32_t)(((int64_t)(v16 - a1->f0x20_64) >> 2 << 1) + 2));
        }
        *(uint32_u *)a1->f0x28_64 = v3;
        a1->f0x28_64 = a1->f0x28_64 + 4;
        a3 = a3 + 4;
        v1 = v1 - 1;
    } while (v1 != 0);
    return 1;
}
