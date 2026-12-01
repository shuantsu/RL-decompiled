/* sub_140d10750 @ 0x140d10750
 * 391 bytes, 20 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d107a7 (indirect)
 *   0x140d107d2 (indirect)
 *   0x140d107de (indirect)
 *   0x140d107e9 sub_14038eaa0
 *   0x140d10805 wcslen (import)
 *   0x140d10832 sub_140324c10
 *   0x140d1084f memcpy (import)
 *   0x140d10878 sub_14038f780
 *   0x140d10890 sub_140324820
 *   0x140d108a9 sub_140324820
 *   0x140d108ba __security_check_cookie
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x14250dd60 g_14250dd60 read 8
 * interface:
 *   signature: void sub_140d10750(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d10750_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d10750_2) == 16, "");

struct s_140d10750_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d10750_1) == 48, "");

struct s_140d10750_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d10750_32) == 264, "");

// 0x140d10750 sub_140d10750 (391 bytes)
// likely: that there is no result (heuristic)
void sub_140d10750(uint64_t a1, struct s_140d10750_1 *a2, struct s_140d10750_2 *a3)
{
    void *v1, *v3, *v4, *v5, *v6, *v10;
    uint64_t v2, v7, v8, v9, v11;
    uint8_t local_158;
    uint64_t local_150;
    uint32_t local_148;
    uint32_t local_144;
    uint8_t local_138[256];
    uint64_t local_38;

    local_158 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_158) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v5 = *(ptr_u *)&g_14250dd60;
    v6 = *(ptr_u *)(sub_14038eaa0(local_138, VCALL(v5, 4)(v5) /* likely */) + 256);
    if (v6 == NULL || *(uint16_u *)v6 == 0) {
        v7 = 0;
    } else {
        v7 = (uint32_t)(wcslen(v6) /* likely */ + 1);
    }
    local_150 = 0;
    local_148 = v7;
    local_144 = v7;
    if ((int32_t)v7 < 1) {
        v8 = 0;
        v9 = 0;
    } else {
        v8 = sub_140324c10(0, (uint32_t)(v7 << 1), 8) /* likely */;
        local_150 = v8;
        v9 = v8;
    }
    if ((uint32_t)v7 != 0) {
        memcpy(v8, v6, (int64_t)(int32_t)v7 << 1) /* likely */;
    }
    v10 = (void *)local_38;
    if (v10 != NULL) {
        *(uint16_u *)v10 = 0;
        if (local_38 != (uint64_t)local_138) {
            sub_14038f780();
        }
    }
    if ((void *)a3 != &local_150) {
        v11 = a3->f0x0_64;
        if (v11 != 0) {
            sub_140324820(v11) /* likely */;
        }
        a3->f0x0_64 = v9;
        a3->f0x8_32 = v7;
        a3->f0xc_32 = v7;
        v9 = 0;
    }
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    return;
}
