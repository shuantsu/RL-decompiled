/* class_141e1c400::vf7 @ 0x140d4f1f0
 * name: class_141e1c400::vf7 (vtable); C name class_141e1c400__vf7
 * 291 bytes, 9 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d4f234 sub_140398300
 *   0x140d4f244 sub_140324820
 *   0x140d4f27c sub_140d438d0
 *   0x140d4f2a6 sub_140396550
 *   0x140d4f2bb sub_140324820
 *   0x140d4f2d1 sub_140467610
 *   0x140d4f2e2 sub_140c46840
 *   0x140d4f2f7 sub_140324820
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d870d0 u"%I64u"
 *   0x141e1c550 u"RemoteStorageFileShareDownload: Result: %s Handle: %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141e1c400 (slot 7, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 7 of 0x141e1c400 vtable_141e1c400 [code]
 * interface:
 *   signature: void class_141e1c400__vf7(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e1c400; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x24_32, f0x38_32, f0x40_64 */

struct s_140d4f1f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4f1f0_32) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

// 0x140d4f1f0 class_141e1c400__vf7 (291 bytes)
// likely: that there is no result (heuristic)
void class_141e1c400__vf7(struct class_141e1c400 *this)
{
    uint64_t v1, v2, v5, v6, v8;
    uint32_t v3;
    struct s_140d4f1f0_32 *v4;
    struct s_140467610_0 *v7;
    uint64_t local_38;
    uint8_t local_30[8];
    uint8_t local_28[16];
    uint8_t local_18[8];

    *(uint128_u *)local_28 = 0;
    *(uint64_u *)local_18 = 0;
    *(uint32_u *)local_28 = this->f0x24_32 != 0;
    sub_140398300(&local_38, u"%I64u", this->f0x40_64) /* likely */;
    v1 = *(uint64_u *)&local_28[8];
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
    }
    v2 = local_38;
    *(uint64_u *)&local_28[8] = v2;
    v3 = *(uint64_u *)local_30;
    *(uint32_u *)local_18 = v3;
    *(uint32_u *)&local_18[4] = *(uint32_u *)&local_30[4];
    v4 = (struct s_140d4f1f0_32 *)sub_140d438d0(&local_38, this->f0x38_32);
    if (v4->f0x8_32 == 0) {
        v5 = (uint64_t)&g_141a682c0;
    } else {
        v5 = v4->f0x0_64;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"RemoteStorageFileShareDownload: Result: %s Handle: %s", v5, v3 != 0 ? v2 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_30 = 0;
    v6 = local_38;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    v7 = (struct s_140467610_0 *)sub_140467610(&local_38, this->f0x18_64 + 1568);
    sub_140c46840(this->f0x18_64, v7, local_28) /* likely */;
    *(uint64_u *)local_18 = 0;
    v8 = *(uint64_u *)&local_28[8];
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    return;
}
