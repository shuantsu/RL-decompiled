/* sub_1413d30e0 @ 0x1413d30e0
 * 428 bytes, 20 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d3148 (indirect)
 *   0x1413d3188 sub_141374390
 *   0x1413d31b5 sub_1413cc0b0
 *   0x1413d31c4 sub_141374610
 *   0x1413d31d4 sub_1413c5580
 *   0x1413d31e6 sub_141374610
 *   0x1413d31f8 sub_1413d4500
 *   0x1413d3219 sub_14135f680
 *   0x1413d3229 sub_14135f700
 *   0x1413d3245 sub_1413d30e0
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420115b8 "Unnamed"
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x142011160 g_142011160 stored
 * interface:
 *   signature: i64@rax sub_1413d30e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413d30e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d30e0_0) == 232, "");

struct class_142011160; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x6a_16, f0x6b_8 */

struct s_1413d30e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d30e0_32) == 16, "");

struct s_1413d30e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d30e0_33) == 28, "");

// 0x1413d30e0 sub_1413d30e0 (428 bytes)
// likely: the result (heuristic)
uint64_t sub_1413d30e0(struct s_1413d30e0_0 *a1, struct class_142011160 *a2, void *a3)
{
    struct s_1413d30e0_32 *v1;
    uint64_t v2, v3, v11;
    struct class_142011160 *v4, *v5, *v7, *v8;
    bool v6;
    struct s_1413d30e0_33 *v9;
    uint32_t v10;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = (uint64_t)a3;
    shadow_0 = (uint64_t)a1;
    if (a1->f0xe0_64 == 0) {
        return (uint64_t)a1;
    }
    v1 = (void *)a2 + 24;
    local_20 = (uint64_t)v1;
    shadow_3 = 0;
    v2 = 0;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2 + a1->f0xd8_64);
        v5 = (struct class_142011160 *)VCALL(a3, 10)(a3, 48, 0) /* likely */;
        v6 = v5 == NULL;
        if (v6) {
            v7 = v5;
        } else {
            v5->f0x8_64 = 0;
            v5->f0x10_64 = 0;
            v5->f0x18_64 = 0;
            v5->f0x20_64 = 0;
            v5->f0x28_64 = 0;
            v5->vt = (void *)&g_141dfa7f0;
            v5->vt = (void *)&g_142011160;
            v5->f0x8_32 = 1;
            sub_141374390((void *)v5 + 16);
            v5->f0x18_64 = 0;
            v5->f0x20_64 = 0;
            v5->f0x28_64 = 0;
            v7 = NULL;
        }
        v8 = (v4->f0x6b_8 & 1) != 0 ? v4 : v7;
        if (v8 == NULL) {
            sub_141374610((void *)v5 + 16, "Unnamed");
        } else {
            sub_141374610((void *)v5 + 16, *(uint64_u *)*(uint64_u *)sub_1413cc0b0(v8, &local_28));
            v9 = (struct s_1413d30e0_33 *)local_28;
            v10 = v9->f0x18_32;
            v9->f0x18_32 = v10 - 1;
            if (v10 == 1) {
                sub_1413c5580(v9);
            }
        }
        sub_1413d4500(v1, v1, v1->f0x8_64 + 1);
        v11 = v1->f0x0_64 + ((v1->f0x8_64 - 1) << 3);
        if (v11 != 0) {
            if (!v6) {
                sub_14135f680(v5);
            }
            *(ptr_u *)v11 = v5;
        }
        if (!v6) {
            sub_14135f700(v5);
        }
        if (((uint8_t)(v4->f0x6a_16 >> 9) & 1) != 0) {
            sub_1413d30e0(v4, v5, shadow_2) /* likely */;
        }
        v3 = v3 + 1;
        a1 = (struct s_1413d30e0_0 *)shadow_0;
        v2 = shadow_3 + 16;
        v1 = (struct s_1413d30e0_32 *)local_20;
        a3 = (void *)shadow_2;
        shadow_3 = v2;
    } while (v3 < a1->f0xe0_64);
    return (uint64_t)a1;
}
