/* class_141e46070::vf85 @ 0x140dd35e0
 * name: class_141e46070::vf85 (vtable); C name class_141e46070__vf85
 * 173 bytes, 9 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dd3618 HttpQueryInfoW (import)
 *   0x140dd3622 GetLastError (import)
 *   0x140dd3633 sub_140dd44d0
 *   0x140dd365c sub_1403963c0
 *   0x140dd3675 sub_140324820
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e444c0 u"HttpQueryInfo for response code failed: %s. %p"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141e46070 (slot 85, overrides class_141c74008::vf85) [likely]
 * vtable slots:
 *   slot 85 of 0x141e46070 vtable_141e46070 [code]
 * interface:
 *   signature: i32@rax class_141e46070__vf85(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e46070; /* likely: a class, its layout is in types.h; fields used here: f0x60_64 */

struct s_140dd35e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd35e0_32) == 17, "");

struct s_140dd35e0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd35e0_33) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140dd35e0 class_141e46070__vf85 (173 bytes)
// likely: the result (heuristic)
int32_t class_141e46070__vf85(struct class_141e46070 *this)
{
    struct s_140dd35e0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_140dd35e0_33 *v3;
    uint64_t local_18;
    uint64_t local_10;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_140dd35e0_32 *)this->f0x60_64;
    if (v1->f0x10_8 == 0) {
        return 0;
    }
    shadow_1 = 4;
    if ((uint32_t)HttpQueryInfoW(v1->f0x8_64, 0x20000013, &shadow_0, &shadow_1, 0) /* likely */ != 0) {
        return shadow_0;
    }
    v2 = GetLastError() /* likely */;
    shadow_0 = v2;
    v3 = (struct s_140dd35e0_33 *)sub_140dd44d0(&local_18, (uint32_t)v2);
    if (v3->f0x8_32 == 0) {
        v4 = (uint64_t)&g_141a682c0;
    } else {
        v4 = v3->f0x0_64;
    }
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"HttpQueryInfo for response code failed: %s. %p", v4, v1) /* likely */;
    local_10 = 0;
    v5 = local_18;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    return shadow_0;
}
