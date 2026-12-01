/* sub_140e3a770 @ 0x140e3a770
 * 318 bytes, 22 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e3a7bd sub_1403a6150
 *   0x140e3a7ce sub_1402ed890
 *   0x140e3a7ed sub_1402ea820
 *   0x140e3a815 sub_1403963c0
 *   0x140e3a84f sub_140398300
 *   0x140e3a86c sub_1402ea820
 *   0x140e3a883 sub_140324820
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e5a6b0 u"Unknown error named '%s'"
 *   0x141e5a710 u"Unknown error '%s'. %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x142512678 g_142512678 read 8
 * interface:
 *   signature: i64@rax sub_140e3a770(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e3a770_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3a770_1) == 28, "");

struct s_1402ea820_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140e3a770_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1402ea820_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3a770_32) == 136, "");

struct s_140e3a770_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[124];
    uint64_t f0x7c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3a770_33) == 132, "");

// 0x140e3a770 sub_140e3a770 (318 bytes)
// likely: the result (heuristic)
uint64_t sub_140e3a770(uint64_t a1, struct s_140e3a770_1 *a2)
{
    uint32_t v1;
    bool v2;
    struct s_140e3a770_33 *v3;
    uint64_t v4, v6, v8, v9, v10;
    struct s_1402ea820_0 *v5;
    struct s_1402ea820_0 *v7;
    void *v11;
    uint64_t local_18;
    uint8_t local_10[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = a2->f0x8_32;
    v2 = v1 == 0;
    if ((v2 ? 0 : v1 - 1) == 0) {
        v3 = NULL;
    } else {
        if (v2) {
            v4 = (uint64_t)&g_141a682c0;
        } else {
            v4 = a2->f0x0_64;
        }
        sub_1403a6150(&shadow_1, v4, 1);
        v5 = (struct s_1402ea820_0 *)sub_1402ed890(*(uint64_u *)&g_142512678, shadow_1);
        if (v5 == NULL) {
            if (a2->f0x8_32 == 0) {
                v6 = (uint64_t)&g_141a682c0;
            } else {
                v6 = a2->f0x0_64;
            }
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Unknown error named '%s'", v6) /* likely */;
            v7 = *(ptr_u *)(*(uint64_u *)&g_142512678 + 128);
            if (a2->f0x18_32 == 0) {
                v8 = (uint64_t)&g_141a682c0;
            } else {
                v8 = a2->f0x10_64;
            }
            if (a2->f0x8_32 == 0) {
                v9 = (uint64_t)&g_141a682c0;
            } else {
                v9 = a2->f0x0_64;
            }
            sub_140398300(&local_18, u"Unknown error '%s'. %s", v9, v8) /* likely */;
            v3 = (struct s_140e3a770_33 *)sub_1402ea820(v7, *(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0, 0xffffffff);
            *(uint64_u *)local_10 = 0;
            v10 = local_18;
            if (v10 != 0) {
                sub_140324820(v10) /* likely */;
            }
            v3->f0x7c_64 = shadow_1;
        } else {
            if (a2->f0x18_32 == 0) {
                v11 = (void *)&g_141a682c0;
            } else {
                v11 = (void *)a2->f0x10_64;
            }
            v3 = (struct s_140e3a770_33 *)sub_1402ea820(v5, v11, 0xffffffff);
        }
    }
    return (uint64_t)v3;
}
