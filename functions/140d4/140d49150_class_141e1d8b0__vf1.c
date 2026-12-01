/* class_141e1d8b0::vf1 @ 0x140d49150
 * name: class_141e1d8b0::vf1 (vtable); C name class_141e1d8b0__vf1
 * 107 bytes, 6 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d49168 sub_140d1a200
 *   0x140d4918e sub_140398300
 *   0x140d491a7 sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e1d900 u"FOnlineAsyncEventSteamServerClientValidateAuth completed Pla..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141e1d8b0 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141e1d8b0 vtable_141e1d8b0 [code]
 * interface:
 *   signature: i64@rax class_141e1d8b0__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

struct class_141e1d8b0; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_32 */

struct s_140d49150_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d49150_32) == 12, "");

// 0x140d49150 class_141e1d8b0__vf1 (107 bytes)
// likely: the result (heuristic)
struct s_140398300_0 *class_141e1d8b0__vf1(struct class_141e1d8b0 *this, struct s_140398300_0 *a2)
{
    struct s_140d49150_32 *v1;
    uint64_t v2, v3;
    uint64_t local_20;
    uint64_t local_18;

    v1 = (struct s_140d49150_32 *)sub_140d1a200(&local_20, this->f0x20_32);
    if (v1->f0x8_32 == 0) {
        v2 = (uint64_t)&g_141a682c0;
    } else {
        v2 = v1->f0x0_64;
    }
    sub_140398300(a2, u"FOnlineAsyncEventSteamServerClientValidateAuth completed PlayerUID: %I64u, AuthResult: %s", this->f0x18_64, v2) /* likely */;
    local_18 = 0;
    v3 = local_20;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    return a2;
}
