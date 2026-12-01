/* class_141c4b858::vf5 @ 0x140633a30
 * name: class_141c4b858::vf5 (vtable); C name class_141c4b858__vf5
 * 303 bytes, 9 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140633a44 QueryPerformanceCounter (import)
 *   0x140633ae8 sub_140598ce0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1423d18b0 g_1423d18b0 read 8
 * class: class_141c4b858 (slot 5, overrides _purecall) [likely]
 * vtable slots:
 *   slot 5 of 0x141c4b858 vtable_141c4b858 [code]
 * interface:
 *   signature: void class_141c4b858__vf5(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4b858; /* likely: a class, its layout is in types.h; fields used here: f0x100_64, f0x108_32, f0x1b0_32 */

struct s_140633a30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    union { uint32_t f0x208_32; float f0x208_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140633a30_32) == 524, "");

struct s_140633a30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* struct s_140633a30_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140633a30_33) == 288, "");

struct s_140633a30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140633a30_34) == 64, "");

// 0x140633a30 class_141c4b858__vf5 (303 bytes)
// likely: that there is no result (heuristic)
void class_141c4b858__vf5(struct class_141c4b858 *this)
{
    uint64_t v1, v2, v4;
    int32_t v3, v8;
    struct s_140633a30_32 *v5;
    struct s_140633a30_33 *v6;
    struct s_140633a30_34 *v7;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    QueryPerformanceCounter(&shadow_0) /* likely */;
    v1 = v_fconvert64to32x2((uint128_t)as_u64((double)(int64_t)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - *(double_u *)&g_1423d18b0));
    if ((int32_t)this->f0x108_32 < 1) {
        this->f0x1b0_32 = 0;
        return;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = this->f0x100_64 + v2;
        v5 = *(ptr_u *)v4;
        if (v5 == NULL) goto continue_b6;
        if (!(v5->f0x208_f32 - as_f32((uint32_t)v1) > 0.0f)) goto continue_b6;
        sub_140598ce0(v5, -1.0f, 0);
        v6 = *(ptr_u *)v4;
        *(uint64_u *)(v4 + 128) = 0xc7efffffe0000000;
        v7 = (struct s_140633a30_34 *)v6->f0x118_64;
        if (v7 != NULL) {
            v7->f0x38_64 = 0xc7efffffe0000000;
        }
    continue_b6:
        v8 = v3 + 1;
        v2 = v2 + 160;
        v3 = v8;
    } while (v3 < (int32_t)this->f0x108_32);
    this->f0x1b0_32 = 0;
    return;
}
