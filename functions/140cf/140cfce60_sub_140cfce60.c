/* sub_140cfce60 @ 0x140cfce60
 * 418 bytes, 21 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f1a60, unwind sub_1419f1aa0
 * calls:
 *   0x140cfcedd (indirect)
 *   0x140cfcf0f sub_14038e7a0
 *   0x140cfcf54 (indirect)
 *   0x140cfcf89 sub_14038f780
 *   0x140cfcf9b sub_140cfb8d0
 *   0x140cfcfb8 (indirect)
 *   0x140cfcfe1 (indirect)
 *   0x140cfcfef __security_check_cookie
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_140cfce60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cfce60_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140cfce60_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfce60_3) == 12, "");

struct s_140cfce60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfce60_1) == 32, "");

struct s_140cfce60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfce60_0) == 136, "");

struct s_140cfce60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfce60_32) == 136, "");

// 0x140cfce60 sub_140cfce60 (418 bytes)
// likely: the result (heuristic)
struct s_140cfce60_1 *sub_140cfce60(struct s_140cfce60_0 *a1, struct s_140cfce60_1 *a2, uint64_t a3, struct s_140cfce60_3 *a4)
{
    void *v1, *v5, *v7, *v8, *v9, *v10;
    uint32_t v2, v4;
    uint8_t v3;
    struct s_140cfce60_32 *v6;
    uint32_t local_138;
    uint8_t local_130[16];
    uint64_t local_120;
    uint8_t local_118[4];
    uint64_t local_110;
    uint8_t local_100[16];
    uint64_t local_f0;
    uint8_t local_e8[4];
    uint64_t local_e0;
    uint64_t local_d0;
    uint8_t local_c8[128];
    uint64_t local_48;

    local_d0 = (uint64_t)a2;
    local_138 = 0;
    a2->f0x10_64 = 0;
    a2->f0x18_64 = 0;
    local_138 = 1;
    if ((uint8_t)(a1->f0x78_32 & 0x8f) != 9) {
        return a2;
    }
    local_120 = 0;
    *(uint32_u *)local_118 = 0;
    local_f0 = 0;
    *(uint32_u *)local_e8 = 0;
    v1 = (void *)a1->f0x70_64;
    if ((uint8_t)VCALL(v1, 12)(v1, a1->f0x80_64, a3, local_130) /* likely */ == 0) {
        v2 = 1;
        v3 = 0;
    } else {
        v4 = *(uint32_u *)local_118 & 0x8f;
        if (v4 == 8 || v4 - 9 <= 1) {
            if (a4->f0x8_32 == 0) {
                v5 = (void *)&g_141a682c0;
            } else {
                v5 = (void *)a4->f0x0_64;
            }
            v6 = (struct s_140cfce60_32 *)sub_14038e7a0(local_c8, v5);
            local_138 = 3;
            v7 = (void *)local_120;
            if ((uint8_t)VCALL(v7, 4)(v7, local_110, v6->f0x80_64, local_100, (uint8_t)(*(uint32_u *)local_118 & 0x8f) == 10) /* likely */ == 0) {
                v2 = 3;
                v3 = 0;
            } else {
                v2 = 3;
                v3 = 1;
            }
        } else {
            v2 = 1;
            v3 = 0;
        }
    }
    if (((uint8_t)v2 & 2) != 0) {
        local_138 = v2 & 0xfffffffd;
        v8 = (void *)local_48;
        if (v8 != NULL) {
            *(uint8_t *)v8 = 0;
            if (local_48 != (uint64_t)local_c8) {
                sub_14038f780();
            }
        }
    }
    if (v3 != 0) {
        sub_140cfb8d0(a2, local_100);
    }
    if ((*(uint8_t *)local_e8 & 0x40) != 0) {
        v9 = (void *)local_f0;
        VCALL(v9, 2)(v9, local_100, local_e0) /* likely */;
        local_f0 = 0;
    }
    *(uint32_u *)local_e8 = 0;
    if ((*(uint8_t *)local_118 & 0x40) != 0) {
        v10 = (void *)local_120;
        VCALL(v10, 2)(v10, local_130, local_110) /* likely */;
    }
    return a2;
}
