/* sub_1411c74d0 @ 0x1411c74d0
 * 234 bytes, 6 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c74d7 __chkstk
 *   0x1411c7543 sub_1412058f0
 *   0x1411c759a sub_141205100
 *   0x1411c75a6 sub_141205ad0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411c74d0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411c74d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1208];
    uint64_t f0x4b8_64; /* struct s_1411c74d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c74d0_0) == 1216, "");

struct s_141205100_0; /* likely: accessed elsewhere (types.h) */

struct s_1411c74d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[268];
    uint16_t f0x10c_16;
    uint16_t f0x10e_16;
    uint8_t _pad_0x110[40];
    uint8_t f0x138_8;
    uint8_t _pad_0x139[7];
    uint64_t f0x140_64;
    uint16_t f0x148_16;
    uint8_t _pad_0x14a[6];
    uint64_t f0x150_64;
    uint64_t f0x158_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c74d0_32) == 352, "");

// 0x1411c74d0 sub_1411c74d0 (234 bytes)
// likely: the result (heuristic)
int32_t sub_1411c74d0(struct s_1411c74d0_0 *a1, struct s_141205100_0 *a2, uint32_t a3)
{
    struct s_1411c74d0_32 *v1, *v2, *v3;
    uint16_t v4, v6;
    uint32_t v5;
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    __chkstk();
    v1 = (struct s_1411c74d0_32 *)a1->f0x4b8_64;
    v1->f0x10c_16 = v1->f0x10e_16;
    v2 = (struct s_1411c74d0_32 *)a1->f0x4b8_64;
    if (a3 != 257) {
        v2->f0x10e_16 = v2->f0x10e_16 + 1;
        v3 = (struct s_1411c74d0_32 *)a1->f0x4b8_64;
        v4 = v3->f0x10c_16;
        v3->f0x138_8 = a3;
        v3->f0x140_64 = 0;
        v3->f0x150_64 = 0;
        v3->f0x158_64 = 0;
        v3->f0x148_16 = v4;
        if ((uint32_t)sub_141205100(a2, 12, shadow_3) == 0) {
            return 0;
        }
        v5 = (uint32_t)sub_141205ad0(a2);
    } else {
        v6 = v2->f0x10c_16;
        v2->f0x140_64 = 0;
        v2->f0x150_64 = 0;
        v2->f0x158_64 = 0;
        v2->f0x138_8 = 1;
        v2->f0x148_16 = v6;
        v5 = (uint32_t)sub_1412058f0(a2, 1, 1);
    }
    if (v5 != 0) {
        return 1;
    }
    return 0;
}
