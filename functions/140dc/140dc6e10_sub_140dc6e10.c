/* sub_140dc6e10 @ 0x140dc6e10
 * 463 bytes, 15 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dc6e5b GetClientRect (import)
 *   0x140dc6e7d (indirect)
 *   0x140dc6e8d (indirect)
 *   0x140dc6e9f (indirect)
 *   0x140dc6eee (indirect)
 *   0x140dc6ef8 MonitorFromWindow (import)
 *   0x140dc6f0a MonitorFromWindow (import)
 *   0x140dc6f40 sub_140580e00
 *   0x140dc6f81 (indirect)
 *   0x140dc6f98 (indirect)
 *   0x140dc6fd1 __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1422c3e00 g_1422c3e00 arg
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fbbe0 g_1424fbbe0 read 8
 *   0x1425106e8 g_1425106e8 read|write 4
 *   0x142510720 g_142510720 read 8
 * interface:
 *   signature: i64@rax sub_140dc6e10(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140dc6e10_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_140dc6e10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[64];
    uint64_t f0x50_64; /* pointer */
    uint8_t _pad_0x58[104];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[40];
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc6e10_0) == 244, "");

struct s_140dc6e10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1904];
    uint64_t f0x770_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc6e10_32) == 1912, "");

// 0x140dc6e10 sub_140dc6e10 (463 bytes)
// likely: the result (heuristic)
uint64_t sub_140dc6e10(struct s_140dc6e10_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v6, v10;
    struct s_140dc6e10_32 *v7;
    void *v8, *v9, *v11;
    uint8_t local_88[64];
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;

    if (a1->f0x50_64 == 0) {
        return *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_88;
    }
    GetClientRect(a1->f0xc0_64, &local_40) /* likely */;
    v1 = local_38 - local_40;
    v2 = local_34 - local_3c;
    v3 = VCALL(&a1->f0x8_64, 2)((void *)a1 + 8) /* likely */;
    v4 = VCALL(&a1->f0x8_64, 3)((void *)a1 + 8) /* likely */;
    v5 = VCALL(&a1->f0x8_64, 28)((void *)a1 + 8) /* likely */;
    if ((uint32_t)v5 != 0) {
        *(uint32_u *)&g_1425106e8 = 0;
        return v5;
    }
    if (v1 == (uint32_t)v3 && v2 == (uint32_t)v4) {
        *(uint32_u *)&g_1425106e8 = 0;
        return v5;
    }
    VCALL(a1, 1)(a1, v1, v2, 0, a1->f0xf0_32, 0xffffffff, 0xffffffff) /* likely */;
    v6 = MonitorFromWindow(0, 1) /* likely */;
    if (v6 != MonitorFromWindow(*(uint64_u *)&g_142510720, 0) /* likely */ && *(uint32_u *)&g_1425106e8 != 0) {
        sub_140580e00(&g_1422c3e00, (uint32_t)v3, (uint32_t)v4, 0, a1->f0xf0_32);
    }
    v7 = *(ptr_u *)&g_1424fb810;
    if (v7 != NULL) {
        v8 = (void *)v7->f0x770_64;
        if (v8 != NULL) {
            v9 = *(ptr_u *)v8;
            v10 = *(uint64_u *)&g_1424fbbe0;
            local_48 = v1;
            local_44 = v2;
            VTCALL(v9, 69)(v8, v10, v8 + 488, &local_48, 0) /* likely */;
        }
    }
    v11 = (void *)a1->f0x50_64;
    v5 = VCALL(v11, 22)(v11, a1 == NULL ? 0 : (uint64_t)&a1->f0x8_64) /* likely */;
    *(uint32_u *)&g_1425106e8 = 0;
    return v5;
}
