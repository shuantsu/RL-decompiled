/* class_141e1c400::vf1 @ 0x140d49b00
 * name: class_141e1c400::vf1 (vtable); C name class_141e1c400__vf1
 * 142 bytes, 6 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d49b29 sub_140d438d0
 *   0x140d49b57 sub_140398300
 *   0x140d49b70 sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e1c460 u"FOnlineAsyncTaskSteamRemoteStorageFileShareDownload complete..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141e1c400 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141e1c400 vtable_141e1c400 [code]
 * interface:
 *   signature: i64@rax class_141e1c400__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

struct class_141e1c400; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0x48_32, f0x4c_32, f0x60_64 */

struct s_140d49b00_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d49b00_32) == 12, "");

// 0x140d49b00 class_141e1c400__vf1 (142 bytes)
// likely: the result (heuristic)
struct s_140398300_0 *class_141e1c400__vf1(struct class_141e1c400 *this, struct s_140398300_0 *a2)
{
    uint64_t v1, v5, v6;
    uint32_t v2, v3;
    struct s_140d49b00_32 *v4;
    uint64_t local_20;
    uint64_t local_18;

    v1 = this->f0x60_64;
    v2 = this->f0x4c_32;
    v3 = this->f0x48_32;
    v4 = (struct s_140d49b00_32 *)sub_140d438d0(&local_20, this->f0x38_32);
    if (v4->f0x8_32 == 0) {
        v5 = (uint64_t)&g_141a682c0;
    } else {
        v5 = v4->f0x0_64;
    }
    sub_140398300(a2, u"FOnlineAsyncTaskSteamRemoteStorageFileShareDownload completed Result: %s, FileAppId: %d, FileSize: %i, FileOwner: %I64u", v5, v3, v2, v1) /* likely */;
    local_18 = 0;
    v6 = local_20;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    return a2;
}
