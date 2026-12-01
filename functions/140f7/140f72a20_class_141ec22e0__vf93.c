/* class_141ec22e0::vf93 @ 0x140f72a20
 * name: class_141ec22e0::vf93 (vtable); C name class_141ec22e0__vf93
 * 216 bytes, 9 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f72a30 class_141c88460::vf93
 *   0x140f72a45 sub_140709e70
 *   0x140f72a5f sub_14038ce70
 *   0x140f72ae8 sub_140f4d360
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141ec22e0 (slot 93, overrides class_141c88460::vf93) [likely]
 * vtable slots:
 *   slot 93 of 0x141ec22e0 vtable_141ec22e0 [code]
 * interface:
 *   signature: void class_141ec22e0__vf93(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read rdx, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c7ee60::vf91 at 0x14070458c, through class_141c7ee60::vf93 (vf93_DumpTempAllocsToFile)
 */
struct s_140709e70_0; /* likely: accessed elsewhere (types.h) */

struct class_141ec22e0; /* likely: a class, its layout is in types.h; fields used here: f0xe8_8, f0xf0_64, f0xf8_32 */

struct s_140f72a20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[952];
    uint64_t f0x3b8_64;
    uint32_t f0x3c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f72a20_32) == 964, "");

// 0x140f72a20 class_141ec22e0__vf93 (216 bytes)
// likely: that there is no result (heuristic)
void class_141ec22e0__vf93(struct class_141ec22e0 *this, uint128_t a2, struct s_140709e70_0 *a3, uint64_t a4)
{
    uint64_t v1, v3, v8;
    void *v2, *v6;
    uint128_t v4, v5;
    uint32_t v7;
    struct s_140f72a20_32 *v9;
    uint8_t local_28[8];
    uint32_t local_20;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;

    class_141c88460__vf93((struct class_141c88460 *)this, a2, a3, a4);
    if ((this->f0xe8_8 & 2) == 0) {
        return;
    }
    v1 = sub_140709e70(a3);
    if (v1 != 0) {
        sub_14038ce70(v1 + 156, &local_18);
        v2 = (void *)this->f0xf0_64;
        v3 = (int32_t)this->f0xf8_32;
        v4 = local_10;
        *(uint32_u *)local_28 = local_18 ^ 0x80000000;
        v5 = local_14;
        v6 = v2 + (v3 << 3);
        local_20 = v4 ^ 0x80000000;
        *(uint32_u *)&local_28[4] = v5 ^ 0x80000000;
        v7 = local_20;
        v8 = *(uint64_u *)local_28;
        while (v2 != v6) {
            v9 = *(ptr_u *)v2;
            v2 = v2 + 8;
            v9->f0x3b8_64 = v8;
            v9->f0x3c0_32 = v7;
        }
    }
    if ((this->f0xe8_8 & 1) != 0 && a3 != NULL) {
        sub_140f4d360();
    }
    return;
}
