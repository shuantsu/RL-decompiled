/* class_141ed62a0::vf78 @ 0x140eda550
 * name: class_141ed62a0::vf78 (vtable); C name class_141ed62a0__vf78
 * 172 bytes, 12 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eda566 (indirect)
 *   0x140eda59c (indirect)
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ed62a0 (slot 78, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 78 of 0x141ed62a0 vtable_141ed62a0 [code]
 * interface:
 *   signature: i32@rax class_141ed62a0__vf78(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ed62a0; /* likely: a class, its layout is in types.h; fields used here: f0x60_8, f0x68_64, f0x70_32, f0x78_64, f0x80_32 */

struct s_140eda550_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eda550_32) == 108, "");

struct s_140eda550_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eda550_33) == 108, "");

// 0x140eda550 class_141ed62a0__vf78 (172 bytes)
// likely: the result (heuristic)
int32_t class_141ed62a0__vf78(struct class_141ed62a0 *this, void *a2)
{
    uint64_t v1, v3, v6;
    void *v2, *v4, *v7, *v8;
    struct s_140eda550_32 *v5;
    struct s_140eda550_33 *v9;

    v1 = VCALL(a2, 78)(a2) /* likely */;
    v2 = (void *)this->f0x68_64;
    v3 = (int32_t)this->f0x70_32;
    v4 = v2 + (v3 << 3);
    while (v2 != v4) {
        v5 = *(ptr_u *)v2;
        if (v5 != NULL && v5->f0x68_32 == (uint32_t)v1) {
            return 1;
        }
        v2 = v2 + 8;
    }
    v6 = VCALL(a2, 78)(a2, __noarg, v3, v2) /* likely */;
    v7 = (void *)this->f0x78_64;
    v8 = v7 + ((int64_t)(int32_t)this->f0x80_32 << 3);
    for (; v7 != v8; v7 = (uint64_t)v7 + 8) {
        v9 = *(ptr_u *)v7;
        if (v9 != NULL && v9->f0x68_32 == (uint32_t)v6) {
            return 0;
        }
    }
    return this->f0x60_8 == 0;
}
