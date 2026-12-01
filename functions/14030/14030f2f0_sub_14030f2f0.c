/* sub_14030f2f0 @ 0x14030f2f0
 * 243 bytes, 15 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14030f330 sub_140307700
 *   0x14030f342 sub_14038f5c0
 *   0x14030f384 sub_140301160
 *   0x14030f3a0 sub_1402d7bd0
 *   0x14030f3c2 sub_140324c10
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423db6a0 g_1423db6a0 arg
 * interface:
 *   signature: void sub_14030f2f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14030f2f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030f2f0_0) == 24, "");

struct s_14030f2f0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_14030f2f0_0 * */
            uint64_t f0x8_64; /* pointer */
            uint32_t f0x10_32;
            uint32_t f0x14_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030f2f0_32) == 24, "");

// 0x14030f2f0 sub_14030f2f0 (243 bytes)
// likely: that there is no result (heuristic)
void sub_14030f2f0(struct s_14030f2f0_0 *a1, void *a2)
{
    uint64_t v1, v6, v7;
    struct s_14030f2f0_32 *v2;
    int32_t v3, v4, v5;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x10_64;
    if ((v1 >> 15) & 1) {
        return;
    }
    a1->f0x10_64 = v1 | 0x10000000;
    v2 = (struct s_14030f2f0_32 *)sub_140307700(&g_1423db6a0, a1);
    if (v2 == NULL) {
        v2 = (struct s_14030f2f0_32 *)sub_14038f5c0(24) /* likely */;
        shadow_0 = (uint64_t)v2;
        if (v2 != NULL) {
            v2->f0x0_64 = (uint64_t)a1;
            v2->f0x8_64 = 0;
            v2->f0x10_64 = 0;
        }
        local_18 = (uint64_t)a1;
        local_10 = (uint64_t)v2;
        sub_140301160(&g_1423db6a0, &shadow_0, &local_18, 0);
    }
    v3 = v2->f0x10_32;
    v4 = v2->f0x14_32;
    v5 = v3 + 1;
    v2->f0x10_32 = v5;
    if (v5 > v4) {
        v6 = sub_1402d7bd0((uint32_t)v5, (uint32_t)v4, 8);
        v2->f0x14_32 = v6;
        v7 = v2->f0x8_64;
        if (v7 != 0 || (int32_t)v6 >= 1) {
            v2->f0x8_64 = sub_140324c10(v7, (uint32_t)(v6 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(v2->f0x8_64 + ((int64_t)v3 << 3)) = a2;
    return;
}
