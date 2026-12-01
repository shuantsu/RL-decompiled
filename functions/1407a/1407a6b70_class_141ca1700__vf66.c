/* class_141ca1700::vf66 @ 0x1407a6b70
 * name: class_141ca1700::vf66 (vtable); C name class_141ca1700__vf66
 * 242 bytes, 12 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407a6bc1 sub_1402d86e0
 *   0x1407a6c0e sub_1403c7b60
 *   0x1407a6c22 sub_1402d86e0
 *   0x1407a6c4c sub_140516b00
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ca1700 (slot 66, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 66 of 0x141ca1700 vtable_141ca1700 [code]
 * interface:
 *   signature: void class_141ca1700__vf66(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402e5da0_0; /* likely: accessed elsewhere (types.h) */

struct class_141ca1700; /* likely: a class, its layout is in types.h; fields used here: f0x1d8_32 */

struct s_1407a6b70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a6b70_32) == 28, "");

struct s_1403c7b60_1; /* likely: accessed elsewhere (types.h) */

struct s_1407a6b70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a6b70_33) == 56, "");

// 0x1407a6b70 class_141ca1700__vf66 (242 bytes)
// likely: that there is no result (heuristic)
void class_141ca1700__vf66(struct class_141ca1700 *this, struct s_1402e5da0_0 *a2)
{
    void *v1;
    int32_t v2;
    struct s_1403c7b60_1 *v3;
    struct s_1407a6b70_33 *v4;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint8_t local_10[8];

    v1 = (void *)this + 432;
    local_48 = (uint64_t)v1;
    local_40 = 0;
    local_3c = 1;
    local_38 = (uint64_t)this + 448;
    local_30 = 0xffffffff;
    local_2c = 0;
    local_28 = 0;
    if (this->f0x1d8_32 == 0) {
        v2 = 0;
    } else {
        sub_1402d86e0(&local_40);
        v2 = local_2c;
    }
    local_20 = (uint64_t)v1;
    local_18 = (uint64_t)v1;
    *(uint64_u *)local_10 = 0;
    for (;;) {
        if (v2 < 0) break;
        if (v2 >= *(int32_u *)(local_38 + 24)) break;
        v3 = *(ptr_u *)((int64_t)v2 * 96 + *(uint64_u *)local_48 + 32);
        if (v3 != NULL) {
            sub_1403c7b60(a2, v3);
        }
        local_30 = local_30 & ~local_3c;
        sub_1402d86e0(&local_40);
        v2 = local_2c;
    }
    if (*(uint32_u *)local_10 != 0 && *(uint32_u *)&local_10[4] != 0) {
        v4 = (struct s_1407a6b70_33 *)local_18;
        sub_140516b00(v4, v4->f0x8_32 - v4->f0x34_32, 1);
    }
    return;
}
