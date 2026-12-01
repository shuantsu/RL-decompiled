/* class_141e6e698::vf5 @ 0x140e4cc00
 * name: class_141e6e698::vf5 (vtable); C name class_141e6e698__vf5
 * 222 bytes, 11 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e4cc62 sub_140324c10
 *   0x140e4cc85 memcpy (import)
 *   0x140e4cc97 sub_1403ad960
 *   0x140e4ccbd sub_1403963c0
 *   0x140e4ccd2 sub_140324820
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6d0 u"None"
 *   0x141e5c350 u"RPC %s must specify a service, or be marked abstract"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 * class: class_141e6e698 (slot 5, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 5 of 0x141e6e698 vtable_141e6e698 [code]
 *   slot 5 of 0x141e73df0 vtable_141e73df0 [code]
 *   slot 5 of 0x141e74060 vtable_141e74060 [code]
 *   slot 5 of 0x141edfa60 vtable_141edfa60 [code]
 * interface:
 *   signature: void class_141e6e698__vf5(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e6e698; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x50_64, f0x68_32 */

struct s_140e4cc00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint8_t f0x190_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4cc00_32) == 401, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140e4cc00 class_141e6e698__vf5 (222 bytes)
// likely: that there is no result (heuristic)
void class_141e6e698__vf5(struct class_141e6e698 *this)
{
    struct s_140e4cc00_32 *v1;
    uint32_t v2, v3;
    uint64_t v4, v6;
    int32_t v5;
    uint64_t local_18;
    uint8_t local_10[8];

    if (!((this->f0x10_32 >> 9) & 1)) {
        return;
    }
    v1 = (struct s_140e4cc00_32 *)this->f0x50_64;
    if ((v1->f0x190_8 & 1) != 0) {
        return;
    }
    v2 = this->f0x68_32;
    if ((v2 == 0 ? 0 : v2 - 1) != 0) {
        return;
    }
    if (v1 != NULL) {
        sub_1403ad960(v1, &local_18, 0);
        v3 = *(uint32_u *)local_10;
    } else {
        local_18 = 0;
        *(uint32_u *)local_10 = 5;
        *(uint32_u *)&local_10[4] = 5;
        v4 = sub_140324c10(0, 10, 8) /* likely */;
        local_18 = v4;
        v5 = *(uint32_u *)local_10;
        if (v5 == 0) {
            v3 = v5;
        } else {
            memcpy(v4, u"None", (int64_t)v5 << 1) /* likely */;
            v3 = *(uint32_u *)local_10;
        }
    }
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"RPC %s must specify a service, or be marked abstract", v3 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_10 = 0;
    v6 = local_18;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    return;
}
