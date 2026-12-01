/* sub_141704660 @ 0x141704660
 * 662 bytes, 24 blocks, 148 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14170468d sub_1417045c0
 *   0x1417046a5 (indirect)
 *   0x1417046cc (indirect)
 *   0x1417046d6 (indirect)
 *   0x141704719 sub_1417023e0
 *   0x141704738 (indirect)
 *   0x141704784 (indirect)
 *   0x14170479d (indirect)
 *   0x1417047be sub_141709150
 *   0x141704808 sub_141212290
 *   0x141704863 (indirect)
 *   0x1417048a1 (indirect)
 *   0x1417048c8 sub_1416fc7f0
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142067498 u"NTLM"
 * globals:
 *   0x1423a8750 g_1423a8750 read 8
 *   0x1423a8770 g_1423a8770 read 8
 *   0x142536af0 g_142536af0 read 8
 * interface:
 *   signature: i32@rax sub_141704660(i8 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely), i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141704660_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[48];
    uint64_t f0x48_64; /* pointer */
    uint64_t f0x50_64;
    uint64_t f0x58_64; /* pointer */
    uint8_t _pad_0x60[16];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141704660_32) == 120, "");

struct s_141704660_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141704660_33) == 144, "");

struct s_141704660_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141704660_34) == 12, "");

struct s_141704660_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141704660_35) == 136, "");

struct s_141704660_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141704660_36) == 32, "");

struct s_141704660_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141704660_37) == 56, "");

struct s_141704660_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141704660_38) == 72, "");

// 0x141704660 sub_141704660 (662 bytes)
// likely: the result; parameter a4 (heuristic)
int32_t sub_141704660(uint8_t a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_141704660_32 *v1;
    struct s_141704660_34 *v2;
    uint64_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    void *v4;
    uint8_t local_58[8];
    uint64_t local_50;
    uint8_t local_48[8];
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t local_28;

    v1 = (struct s_141704660_32 *)a6;
    sub_1417045c0(v1);
    if ((uint32_t)((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 136))(u"NTLM", &local_50) /* likely */ == 0) {
        v2 = (struct s_141704660_34 *)local_50;
        v1->f0x50_64 = v2->f0x8_32;
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 128))(v2) /* likely */;
        v3 = ((fn_t)*(uint64_u *)&g_1423a8750)(v1->f0x50_64) /* likely */;
        v1->f0x58_64 = v3;
        if (v3 != 0) {
            if (a2 == NULL || *(uint8_t *)a2 == 0) {
                v1->f0x48_64 = 0;
            } else {
                v4 = (void *)v1 + 24;
                v5 = sub_1417023e0(a2, a3, v4);
                if ((uint32_t)v5 != 0) {
                    return v5;
                }
                v1->f0x48_64 = (uint64_t)v4;
            }
            v6 = ((fn_t)*(uint64_u *)&g_1423a8770)(1, 16) /* likely */;
            v1->f0x8_64 = v6;
            if (v6 == 0) {
                return 27;
            }
            if ((uint32_t)((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 24))(0, u"NTLM", 2, 0, v1->f0x48_64, 0, 0, v6, local_48) /* likely */ != 0) {
                return 67;
            }
            v7 = ((fn_t)*(uint64_u *)&g_1423a8770)(1, 16) /* likely */;
            v1->f0x10_64 = v7;
            if (v7 == 0) {
                return 27;
            }
            v8 = sub_141709150(a4, a5) /* likely */;
            v1->f0x70_64 = v8;
            if (v8 == 0) {
                return 27;
            }
            v9 = v1->f0x50_64;
            local_38 = (uint64_t)&local_30;
            local_28 = v1->f0x58_64;
            local_40 = 0;
            local_3c = 1;
            local_2c = 2;
            v10 = sub_141212290(v9);
            v11 = v1->f0x70_64;
            v12 = v1->f0x8_64;
            local_30 = v10;
            v13 = ((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 48))(v12, 0, v11, 0, 0, 0, 0, 0, v1->f0x10_64, &local_40, local_58, local_48) /* likely */;
            if ((uint32_t)(v13 + 0xfffffffffff6fced) < 2) {
                ((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 64))(v1->f0x10_64, &local_40) /* likely */;
            } else {
                if ((uint32_t)v13 == 0x80090300) {
                    return 27;
                }
                if ((uint32_t)v13 != 0 && (uint32_t)v13 != 0x90312) {
                    return 94;
                }
            }
            v5 = sub_1416fc7f0(a1, v1->f0x58_64, local_30, a7, a8);
            return v5;
        }
        v5 = 27;
    } else {
        v5 = 4;
    }
    return v5;
}
