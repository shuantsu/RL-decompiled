/* sub_140e28ce0 @ 0x140e28ce0
 * 93 bytes, 6 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e28cfc sub_140e35710
 *   0x140e28d1c sub_140e35710
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425122b8 g_1425122b8 read 8
 * interface:
 *   signature: i32@rax sub_140e28ce0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e35710_0; /* likely: accessed elsewhere (types.h) */

struct s_140e28ce0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e28ce0_32) == 56, "");

struct s_140e28ce0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e28ce0_33) == 56, "");

// 0x140e28ce0 sub_140e28ce0 (93 bytes)
// likely: the result (heuristic)
int32_t sub_140e28ce0(void *a1, void *a2)
{
    struct s_140e28ce0_32 *v1;
    uint32_t v2, v4;
    struct s_140e28ce0_33 *v3;

    v1 = (struct s_140e28ce0_32 *)sub_140e35710(*(uint64_u *)&g_1425122b8, a1);
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else {
        v2 = v1->f0x34_32;
    }
    v3 = (struct s_140e28ce0_33 *)sub_140e35710(*(uint64_u *)&g_1425122b8, a2);
    if (v3 == NULL) {
        v4 = 0xffffffff;
    } else {
        v4 = v3->f0x34_32;
    }
    return v4 - v2;
}
