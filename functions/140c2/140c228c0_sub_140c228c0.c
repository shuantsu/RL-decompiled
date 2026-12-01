/* sub_140c228c0 @ 0x140c228c0
 * 188 bytes, 8 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c22901 sub_1402d7bd0
 *   0x140c2291e sub_140324c10
 *   0x140c22934 memcpy (import)
 *   0x140c22964 sub_140396550
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d79cf0 u"FHttpResponseCurl object received header after body %p"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i64@rax sub_140c228c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c228c0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[56];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c228c0_3) == 92, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140c228c0 sub_140c228c0 (188 bytes)
// likely: the result (heuristic)
uint64_t sub_140c228c0(uint64_t a1, uint64_t a2, uint64_t a3, struct s_140c228c0_3 *a4)
{
    uint64_t v1, v3, v6;
    int32_t v2, v5;
    uint32_t v4;

    v1 = a2 * a3;
    if (a4->f0x58_32 != 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 216, u"FHttpResponseCurl object received header after body %p") /* likely */;
        return v1;
    }
    v2 = a4->f0x1c_32;
    v3 = (int32_t)a4->f0x18_32;
    v4 = v3 + v1;
    a4->f0x18_32 = v4;
    if ((int32_t)v4 > v2) {
        v5 = (uint32_t)sub_1402d7bd0(v4, (uint32_t)v2, 1);
        a4->f0x1c_32 = v5;
        v6 = a4->f0x10_64;
        if (v6 != 0 || v5 >= 1) {
            a4->f0x10_64 = sub_140324c10(v6, (uint32_t)v5, 8) /* likely */;
        }
    }
    memcpy(v3 + a4->f0x10_64, a1, v1) /* likely */;
    return v1;
}
