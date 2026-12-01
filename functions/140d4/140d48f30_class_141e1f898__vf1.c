/* class_141e1f898::vf1 @ 0x140d48f30
 * name: class_141e1f898::vf1 (vtable); C name class_141e1f898__vf1
 * 187 bytes, 3 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d48f48 ordinal_8 (import)
 *   0x140d48f86 sub_140398300
 *   0x140d48fb9 sub_140398300
 *   0x140d48fd2 sub_140324820
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d839d8 u"%i.%i.%i.%i"
 *   0x141e1f8e0 u"FOnlineAsyncEventSteamLobbyGameCreated completed LobbyUID: %..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141e1f898 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141e1f898 vtable_141e1f898 [code]
 * interface:
 *   signature: i64@rax class_141e1f898__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

struct class_141e1f898; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64, f0x28_32, f0x2c_32 */

// 0x140d48f30 class_141e1f898__vf1 (187 bytes)
// likely: the result (heuristic)
struct s_140398300_0 *class_141e1f898__vf1(struct class_141e1f898 *this, struct s_140398300_0 *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint64_t local_20;
    uint8_t local_18[8];

    v1 = ((fn_t)*(uint64_u *)&g_141a4be38)(this->f0x28_32) /* likely */;
    v2 = this->f0x2c_32;
    sub_140398300(&local_20, u"%i.%i.%i.%i", (uint8_t)v1, (uint8_t)(v1 >> 8), (uint8_t)(v1 >> 16), (uint32_t)v1 >> 24) /* likely */;
    sub_140398300(a2, u"FOnlineAsyncEventSteamLobbyGameCreated completed LobbyUID: %I64u, ServerUID: %I64u, ServerIP: %s, ServerPort: %i", this->f0x18_64, this->f0x20_64, *(uint32_u *)local_18 != 0 ? local_20 : (uint64_t)&g_141a682c0, v2) /* likely */;
    *(uint64_u *)local_18 = 0;
    v3 = local_20;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    return a2;
}
