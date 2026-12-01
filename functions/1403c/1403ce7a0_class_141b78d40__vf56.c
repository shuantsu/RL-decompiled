/* class_141b78d40::vf56 @ 0x1403ce7a0
 * name: class_141b78d40::vf56 (vtable); C name class_141b78d40__vf56
 * 364 bytes, 13 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403ce7c8 GetOutermost
 *   0x1403ce7f3 sub_140324c10
 *   0x1403ce814 memcpy (import)
 *   0x1403ce822 sub_1403ab3f0
 *   0x1403ce847 sub_140324c10
 *   0x1403ce8af sub_14032fcc0
 *   0x1403ce8c2 sub_140324820
 *   0x1403ce8d8 sub_140324820
 *   0x1403ce8eb sub_140324820
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141a8a6d0 u"None"
 * class: class_141b78d40 (slot 56, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 56 of 0x141b78d40 vtable_141b78d40 [code]
 * interface:
 *   signature: i32@rax class_141b78d40__vf56(i64 a0@rcx, i64 a1@rdx, i16 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14032fcc0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b78d40; /* likely: a class, its layout is in types.h; fields used here: f0x60_64 */

struct s_1403ab3f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403ce7a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ce7a0_32) == 36, "");

// 0x1403ce7a0 class_141b78d40__vf56 (364 bytes)
// likely: the result (heuristic)
int32_t class_141b78d40__vf56(struct class_141b78d40 *this, struct s_14032fcc0_0 *a2, uint16_t a3)
{
    void *v1;
    struct s_1403ab3f0_0 *v2;
    uint64_t v3, v6, v7, v8;
    int32_t v4;
    struct s_1403ce7a0_32 *v5;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint8_t local_20[8];
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    if ((a3 >> 13) & 1) {
        v1 = (void *)GetOutermost(this);
    } else {
        v1 = NULL;
    }
    v2 = (struct s_1403ab3f0_0 *)this->f0x60_64;
    if (v2 != NULL) {
        sub_1403ab3f0(v2, &local_58, v1);
    } else {
        local_58 = 0;
        *(uint32_u *)local_50 = 5;
        *(uint32_u *)&local_50[4] = 5;
        v3 = sub_140324c10(v2, 10, 8) /* likely */;
        local_58 = v3;
        v4 = *(uint32_u *)local_50;
        if (v4 != 0) {
            memcpy(v3, u"None", (int64_t)v4 << 1) /* likely */;
        }
    }
    local_48 = 0;
    *(uint32_u *)local_40 = 18;
    *(uint32_u *)&local_40[4] = 18;
    v5 = (struct s_1403ce7a0_32 *)sub_140324c10(0, 36, 8) /* likely */;
    *(uint64_u *)v5 = 0x74007300650044;
    *(uint64_u *)((void *)v5 + 8) = 0x740061006e0069;
    *(uint64_u *)((void *)v5 + 16) = 0x4f006e006f0069;
    *(uint64_u *)((void *)v5 + 24) = 0x630065006a0062;
    v5->f0x20_32 = 116;
    local_38 = (uint64_t)v5;
    local_48 = 0;
    *(uint32_u *)local_30 = 18;
    *(uint32_u *)&local_30[4] = 18;
    *(uint64_u *)local_40 = 0;
    local_28 = local_58;
    local_58 = 0;
    *(uint32_u *)local_20 = *(uint32_u *)local_50;
    *(uint32_u *)&local_20[4] = *(uint32_u *)&local_50[4];
    *(uint64_u *)local_50 = 0;
    sub_14032fcc0(a2, shadow_2, &local_38, 0);
    *(uint64_u *)local_20 = 0;
    v6 = local_28;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        local_28 = 0;
    }
    *(uint64_u *)local_30 = 0;
    v7 = local_38;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    *(uint64_u *)local_50 = 0;
    v8 = local_58;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    return 1;
}
