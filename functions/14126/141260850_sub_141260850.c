/* sub_141260850 @ 0x141260850
 * 174 bytes, 10 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141260865 __chkstk
 *   0x141260876 sub_14126e6d0
 *   0x141260888 sub_1411f0de0
 *   0x14126089b sub_141243820
 *   0x1412608aa sub_141237eb0
 *   0x1412608c1 sub_141237ce0
 *   0x1412608d1 sub_141237eb0
 *   0x1412608e2 sub_14126e6a0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141260850(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141237ce0_1; /* likely: accessed elsewhere (types.h) */

struct s_141260850_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141243af0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141260850_32) == 24, "");

struct s_141243af0_0; /* likely: accessed elsewhere (types.h) */

struct s_141237bc0_0; /* likely: accessed elsewhere (types.h) */

// 0x141260850 sub_141260850 (174 bytes)
// likely: the result (heuristic)
uint64_t sub_141260850(struct s_141237ce0_1 *a1, struct s_141237ce0_1 *a2, uint32_t a3)
{
    struct s_141260850_32 *v1;
    struct s_141243af0_0 *v2;
    struct s_141237ce0_1 *v3;

    __chkstk();
    v1 = (struct s_141260850_32 *)sub_14126e6d0();
    if (v1 == NULL) {
        sub_14126e6a0(v1);
        return 0;
    }
    if (a3 != 20) {
        v2 = (struct s_141243af0_0 *)sub_1411f0de0();
        v1->f0x10_64 = (uint64_t)v2;
        if (v2 == NULL) {
            sub_14126e6a0(v1);
            return 0;
        }
        if ((uint32_t)sub_141243820(v2, a3) == 0) {
            sub_14126e6a0(v1);
            return 0;
        }
    }
    if ((uint32_t)sub_141237eb0(v1, a1) != 0) {
        v3 = a2 != NULL ? a2 : a1;
        if ((uint32_t)sub_141237ce0((void *)v1 + 8, v3) != 0) {
            if ((uint32_t)sub_141237eb0((void *)v1 + 32, v3) != 0) {
                return (uint64_t)v1;
            }
        }
    }
    sub_14126e6a0(v1);
    return 0;
}
