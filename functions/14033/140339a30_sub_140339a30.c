/* sub_140339a30 @ 0x140339a30
 * 213 bytes, 8 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140339a5e sub_1403a6150
 *   0x140339a90 atexit
 *   0x140339aa6 sub_140334e30
 *   0x140339ad1 sub_1402ec510
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de720 g_1423de720 write|addr 8
 *   0x1423de728 g_1423de728 write 8
 *   0x1423de730 g_1423de730 read|write 4
 * interface:
 *   signature: i64@rax sub_140339a30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140339a30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140339a30_0) == 104, "");

struct s_140339a30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140339a30_32) == 8, "");

// 0x140339a30 sub_140339a30 (213 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_140339a30(struct s_140339a30_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6;
    uint32_t v2;
    int32_t v3;
    void *v5;
    uint8_t local_18[16];
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = *(uint64_u *)sub_1403a6150(local_18, a3, 0);
    v2 = *(uint32_u *)&g_1423de730;
    if (((uint8_t)v2 & 1) == 0) {
        *(uint64_u *)&g_1423de720 = 0;
        *(uint32_u *)&g_1423de730 = v2 | 1;
        *(uint64_u *)&g_1423de728 = 0;
        atexit(sub_141a02c00);
    }
    if (v1 != 0) {
        sub_140334e30((void *)a1 + 96, &shadow_3, a2);
        v3 = shadow_3;
        if (v3 != -1) {
            v4 = (int64_t)v3 * 96 + a1->f0x60_64;
            v5 = (void *)(v4 == 0 ? 0 : v4 + 8);
            if (v5 != NULL) {
                v6 = sub_1402ec510(v5, v1);
                return (void *)(v6 != 0 ? v6 : (uint64_t)&g_1423de720);
            }
        }
    }
    return (void *)&g_1423de720;
}
