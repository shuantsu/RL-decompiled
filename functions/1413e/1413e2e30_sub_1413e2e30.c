/* sub_1413e2e30 @ 0x1413e2e30
 * 219 bytes, 6 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e2e99 sub_1413e1070
 *   0x1413e2ea9 sub_1413e1d80
 *   0x1413e2ed4 (indirect)
 *   0x1413e2ee6 sub_141370c80
 *   0x1413e2f00 __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_1413e2e30(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142011920; /* likely: a class, its layout is in types.h; fields used here: f0x98_64, f0xb8_64, f0xc8_8, f0xcc_32 */

struct s_1413e2e30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_1413e2e30_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e2e30_32) == 112, "");

struct s_1413e2e30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e2e30_33) == 40, "");

struct s_1413e2e30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e2e30_34) == 24, "");

struct s_1413e2e30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e2e30_35) == 32, "");

// 0x1413e2e30 sub_1413e2e30 (219 bytes)
// likely: the result (heuristic)
uint64_t sub_1413e2e30(struct class_142011920 *a1)
{
    struct s_1413e2e30_32 *v1;
    void *v2, *v3;
    uint32_t v4;
    uint8_t local_68[48];
    uint128_t local_38;
    uint128_t local_28;

    if (a1->f0xc8_8 != 0) {
        v1 = (struct s_1413e2e30_32 *)(*(uint64_u *)&g_1423a8840 ^ (uint64_t)local_68);
    } else {
        v1 = (struct s_1413e2e30_32 *)a1->f0x98_64;
        if (v1 != NULL) {
            v1 = (struct s_1413e2e30_32 *)v1->f0x68_64;
            if (*(uint64_u *)((void *)v1 + 32) != 0) {
                local_38 = 0x3f800000;
                local_28 = 0x3f80000000000000;
                v2 = (void *)(sub_1413e1070(a1) + 16);
                v3 = *(ptr_u *)v2;
                v4 = (uint32_t)sub_1413e1d80(a1);
                VTCALL(v3, 12)(v2, *(uint64_u *)(a1->f0xb8_64 + 24), &local_38, a1->f0xcc_32, 0, v4) /* likely */;
                v1 = (struct s_1413e2e30_32 *)sub_141370c80((void *)a1 + 176, &local_38, 0);
            }
        }
    }
    return (uint64_t)v1;
}
