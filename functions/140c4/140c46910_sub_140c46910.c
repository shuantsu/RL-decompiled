/* sub_140c46910 @ 0x140c46910
 * 243 bytes, 14 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c46946 (indirect)
 *   0x140c46985 sub_140324c10
 *   0x140c469b2 memcpy (import)
 *   0x140c469d2 (indirect)
 *   0x140c469e8 sub_140324820
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_140c46910(i32 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c46910_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c46910_2) == 16, "");

struct s_140c46910_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c46910_1) == 12, "");

// 0x140c46910 sub_140c46910 (243 bytes)
// likely: that there is no result (heuristic)
void sub_140c46910(uint32_t a1, struct s_140c46910_1 *a2, struct s_140c46910_2 *a3)
{
    void *v1, *v8;
    int32_t v2, v4;
    bool v3;
    uint64_t v5, v7, v9;
    uint32_t v6;
    uint32_t local_28;
    uint64_t local_20;
    uint8_t local_18[8];
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if (a3->f0x8_64 == 0) {
        return;
    }
    v1 = (void *)a3->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint32_t)VCALL(v1, 14)(v1) /* likely */ != 0) {
        return;
    }
    local_20 = 0;
    *(uint64_u *)local_18 = 0;
    local_28 = a1;
    if ((void *)&local_20 != a2) {
        v2 = a2->f0x8_32;
        *(uint32_u *)&local_18[4] = v2;
        *(uint32_u *)local_18 = v2;
        if (v2 < 1) {
            v3 = v2 == 0;
            v4 = v2;
            v5 = 0;
        } else {
            v5 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
            local_20 = v5;
            v6 = *(uint32_u *)local_18;
            v3 = v6 == 0;
            v4 = v6;
        }
        if (!v3) {
            if (a2->f0x8_32 == 0) {
                v7 = (uint64_t)&g_141a682c0;
            } else {
                v7 = a2->f0x0_64;
            }
            memcpy(v5, v7, (int64_t)v4 << 1) /* likely */;
        }
    }
    v8 = (void *)a3->f0x0_64;
    shadow_2 = 0;
    VCALL(v8, 69)(v8, 0, a3, &local_28, 0) /* likely */;
    *(uint64_u *)local_18 = 0;
    v9 = local_20;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    return;
}
