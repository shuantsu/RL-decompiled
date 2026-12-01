/* sub_1416e1cf0 @ 0x1416e1cf0
 * 246 bytes, 16 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e1d2c sub_1416ec6e0
 *   0x1416e1d9a sub_1416f69d0
 *   0x1416e1dc2 sub_1416ef9d0
 *   0x1416e1dd6 __security_check_cookie
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142060554 "%ld%s"
 * interface:
 *   signature: i64@rax sub_1416e1cf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416e1cf0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416e1cf0_32 * */
    uint8_t _pad_0x8[200];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[40];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[80];
    uint64_t f0x158_64;
    uint8_t _pad_0x160[32];
    uint32_t f0x180_32;
    uint32_t f0x184_32;
    uint8_t _pad_0x188[615];
    uint8_t f0x3ef_8;
    uint8_t _pad_0x3f0[2];
    uint8_t f0x3f2_8;
    uint8_t _pad_0x3f3[8];
    uint8_t f0x3fb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e1cf0_0) == 1020, "");

struct s_1416ef9d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1416e1cf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e1cf0_32) == 232, "");

// 0x1416e1cf0 sub_1416e1cf0 (246 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1416e1cf0(struct s_1416e1cf0_0 *a1, struct s_1416ef9d0_0 *a2, void *a3)
{
    struct s_1416e1cf0_32 *v1;
    void *v2;
    uint64_t v3, v4, v5;
    uint8_t local_a8[128];

    v1 = (struct s_1416e1cf0_32 *)a1->f0x0_64;
    if (v1->f0xe0_64 != 0) {
        sub_1416ec6e0(v1, 5);
    }
    if (a2 == NULL) {
        v2 = NULL;
    } else {
        v3 = a1->f0x184_32;
        if (a1->f0x3f2_8 == 0 || a1->f0x3fb_8 != 0) {
            if (a1->f0x3ef_8 == 0) {
                v4 = a1->f0xd0_64;
            } else {
                v4 = a1->f0x100_64;
            }
        } else {
            v4 = a1->f0x158_64;
            v3 = a1->f0x180_32;
        }
        if (a3 != NULL) {
            *(uint64_u *)a3 = v4;
        }
        sub_1416f69d0(local_a8, 128, "%ld%s", v3, v4) /* likely */;
        v5 = 0xffffffffffffffff;
        do {
            v5 = v5 + 1;
        } while (*(uint8_t *)(local_a8 + v5) != 0);
        v2 = (void *)sub_1416ef9d0(a2, local_a8, v5) /* likely */;
    }
    return v2;
}
