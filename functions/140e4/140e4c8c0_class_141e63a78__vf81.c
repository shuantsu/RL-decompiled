/* class_141e63a78::vf81 @ 0x140e4c8c0
 * name: class_141e63a78::vf81 (vtable); C name class_141e63a78__vf81
 * 193 bytes, 11 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e4c905 sub_140324c10
 *   0x140e4c932 memcpy (import)
 *   0x140e4c955 (indirect)
 *   0x140e4c96b sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x142512ba0 g_142512ba0 read 8
 * class: class_141e63a78 (slot 81, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 81 of 0x141e63a78 vtable_141e63a78 [code]
 *   slot 81 of 0x141eb45c0 vtable_141eb45c0 [code]
 * interface:
 *   signature: void class_141e63a78__vf81(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e4c8c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4c8c0_1) == 12, "");

struct class_141e63a78; /* likely: a class, its layout is in types.h */

// 0x140e4c8c0 class_141e63a78__vf81 (193 bytes)
// likely: that there is no result (heuristic)
void class_141e63a78__vf81(struct class_141e63a78 *this, struct s_140e4c8c0_1 *a2)
{
    int32_t v1, v3;
    bool v2;
    uint64_t v4, v6, v7;
    uint32_t v5;
    uint64_t local_18;
    uint8_t local_10[8];

    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    if ((void *)&local_18 != a2) {
        v1 = a2->f0x8_32;
        *(uint32_u *)&local_10[4] = v1;
        *(uint32_u *)local_10 = v1;
        if (v1 < 1) {
            v2 = v1 == 0;
            v3 = v1;
            v4 = 0;
        } else {
            v4 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
            local_18 = v4;
            v5 = *(uint32_u *)local_10;
            v2 = v5 == 0;
            v3 = v5;
        }
        if (!v2) {
            if (a2->f0x8_32 == 0) {
                v6 = (uint64_t)&g_141a682c0;
            } else {
                v6 = a2->f0x0_64;
            }
            memcpy(v4, v6, (int64_t)v3 << 1) /* likely */;
        }
    }
    this->vt->vf69(this, *(uint64_u *)&g_142512ba0, (void *)this + 312, &local_18, 0) /* likely */;
    *(uint64_u *)local_10 = 0;
    v7 = local_18;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    return;
}
