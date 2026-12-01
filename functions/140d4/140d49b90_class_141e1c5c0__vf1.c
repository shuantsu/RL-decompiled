/* class_141e1c5c0::vf1 @ 0x140d49b90
 * name: class_141e1c5c0::vf1 (vtable); C name class_141e1c5c0__vf1
 * 159 bytes, 11 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d49bd4 sub_140d438d0
 *   0x140d49bf8 sub_140398300
 *   0x140d49c11 sub_140324820
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e1c620 u"FOnlineAsyncTaskSteamRemoteStorageFileShareRequest completed..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141e1c5c0 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141e1c5c0 vtable_141e1c5c0 [code]
 * interface:
 *   signature: i64@rax class_141e1c5c0__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

struct class_141e1c5c0; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0x48_64, f0x50_32, f0x58_64, f0x60_32 */

struct s_140d49b90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d49b90_32) == 12, "");

// 0x140d49b90 class_141e1c5c0__vf1 (159 bytes)
// likely: the result (heuristic)
struct s_140398300_0 *class_141e1c5c0__vf1(struct class_141e1c5c0 *this, struct s_140398300_0 *a2)
{
    uint64_t v1, v2, v4, v5;
    struct s_140d49b90_32 *v3;
    uint64_t local_20;
    uint64_t local_18;

    if (this->f0x60_32 == 0) {
        v1 = (uint64_t)&g_141a682c0;
    } else {
        v1 = this->f0x58_64;
    }
    if (this->f0x50_32 == 0) {
        v2 = (uint64_t)&g_141a682c0;
    } else {
        v2 = this->f0x48_64;
    }
    v3 = (struct s_140d49b90_32 *)sub_140d438d0(&local_20, this->f0x38_32);
    if (v3->f0x8_32 == 0) {
        v4 = (uint64_t)&g_141a682c0;
    } else {
        v4 = v3->f0x0_64;
    }
    sub_140398300(a2, u"FOnlineAsyncTaskSteamRemoteStorageFileShareRequest completed ShareResult: %s, UserId: %s, Filename: %s", v4, v2, v1) /* likely */;
    local_18 = 0;
    v5 = local_20;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    return a2;
}
