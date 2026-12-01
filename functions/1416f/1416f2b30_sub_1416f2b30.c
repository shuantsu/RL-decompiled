/* sub_1416f2b30 @ 0x1416f2b30
 * 570 bytes, 20 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f2bb4 sub_1416edbf0
 *   0x1416f2bc3 (indirect)
 *   0x1416f2bcc (indirect)
 *   0x1416f2be7 memcpy (import)
 *   0x1416f2c16 sub_1416e95a0
 *   0x1416f2c60 sub_1416e8f20
 *   0x1416f2c79 sub_1416e8f20
 *   0x1416f2cae sub_1416f5a20
 *   0x1416f2d37 (indirect)
 *   0x1416f2d40 (indirect)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: i32@rax sub_1416f2b30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416f2b30_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416f2b30_33 * */
    uint8_t _pad_0x8[356];
    uint32_t f0x16c_32;
    uint8_t _pad_0x170[176];
    uint32_t f0x220_32;
    uint8_t _pad_0x224[524];
    uint64_t f0x430_64; /* struct s_1416f2b30_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f2b30_1) == 1080, "");

struct s_1416f2b30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f2b30_32) == 24, "");

struct s_1416f2b30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[216];
    uint64_t f0x1e0_64; /* struct s_1416f2b30_34 * */
    uint8_t _pad_0x1e8[3257];
    uint8_t f0xea1_8;
    uint8_t _pad_0xea2[526];
    uint64_t f0x10b0_64;
    uint8_t _pad_0x10b8[992];
    uint64_t f0x1498_64; /* pointer */
    uint64_t f0x14a0_64; /* struct s_1416f2b30_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f2b30_33) == 5288, "");

struct s_1416f2b30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[464];
    uint64_t f0x1e8_64;
    uint64_t f0x1f0_64;
    uint64_t f0x1f8_64;
    uint64_t f0x200_64;
    uint32_t f0x208_32;
    uint8_t _pad_0x20c[4];
    uint64_t f0x210_64; /* struct s_1416f2b30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f2b30_34) == 536, "");

struct s_1416f2b30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f2b30_35) == 129, "");

// 0x1416f2b30 sub_1416f2b30 (570 bytes)
// likely: the result (heuristic)
int32_t sub_1416f2b30(void *a1, struct s_1416f2b30_1 *a2, void *a3, uint64_t a4, uint32_t a5)
{
    struct s_1416f2b30_32 *v1;
    struct s_1416f2b30_33 *v2;
    uint64_t v3, v5, v6, v8, v9, v10, v11, v13, v14;
    struct s_1416f2b30_34 *v4;
    uint32_t v7;
    void *v12;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = (uint64_t)a3;
    v1 = *(ptr_u *)a1;
    v2 = (struct s_1416f2b30_33 *)a2->f0x0_64;
    v3 = v1->f0x10_64;
    v4 = (struct s_1416f2b30_34 *)v2->f0x1e0_64;
    v5 = v1->f0x0_64;
    shadow_1 = *(uint64_u *)((void *)a2 + ((int64_t)(int32_t)a5 << 3) + 600);
    shadow_3 = v3 - a4;
    if (((*(uint8_t *)(a2->f0x430_64 + 128) & 1) != 0 || a2->f0x16c_32 == 2) && a2->f0x220_32 != 20) {
        v6 = v3 < 0x4000 ? v3 : 0x4000;
        v7 = (uint32_t)sub_1416edbf0(v2);
        if (v7 != 0) {
            ((fn_t)*(uint64_u *)&g_1423a8758)(v1->f0x0_64) /* likely */;
            ((fn_t)*(uint64_u *)&g_1423a8758)(v1) /* likely */;
            return v7;
        }
        memcpy(v2->f0x10b0_64, v5, v6) /* likely */;
        v5 = v2->f0x10b0_64;
    } else {
        v6 = v3;
    }
    v8 = sub_1416e95a0(a2, shadow_1, v5, v6, &shadow_0);
    a5 = v8;
    if ((uint32_t)v8 == 0) {
        v9 = shadow_0;
        v10 = v9 > shadow_3 ? shadow_3 : v9;
        v11 = v9 - v10;
        if (v2->f0xea1_8 != (uint8_t)v8) {
            sub_1416e8f20(v2, (uint32_t)(v8 + 2), v5, v10) /* likely */;
            if (v9 != v10) {
                sub_1416e8f20(v2, 4, v10 + v5, v11) /* likely */;
            }
            v9 = shadow_0;
        }
        v12 = (void *)shadow_2;
        *(uint64_u *)v12 = *(uint64_u *)v12 + (int32_t)v9;
        if (v4 == NULL) {
            if (v9 != v3) {
                return 55;
            }
        } else {
            v2->f0x100_64 = v2->f0x100_64 + v11;
            sub_1416f5a20(v2, v2->f0x100_64);
            v13 = shadow_0;
            if (v13 != v3) {
                v14 = v13 + v1->f0x0_64;
                v4->f0x1e8_64 = v2->f0x1498_64;
                v4->f0x1f0_64 = v2->f0x14a0_64;
                v4->f0x1f8_64 = v4->f0x10_64;
                v4->f0x200_64 = v4->f0x8_64;
                v2->f0x1498_64 = (uint64_t)sub_1416f5760;
                v2->f0x14a0_64 = (uint64_t)a2;
                v4->f0x10_64 = v14;
                v4->f0x8_64 = v3 - v13;
                v4->f0x210_64 = (uint64_t)v1;
                v4->f0x208_32 = 1;
                return 0;
            }
            v4->f0x208_32 = 2;
        }
    }
    ((fn_t)*(uint64_u *)&g_1423a8758)(v1->f0x0_64) /* likely */;
    ((fn_t)*(uint64_u *)&g_1423a8758)(v1) /* likely */;
    return a5;
}
