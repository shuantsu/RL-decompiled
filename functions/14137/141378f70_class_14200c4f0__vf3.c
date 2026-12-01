/* class_14200c4f0::vf3 @ 0x141378f70
 * name: class_14200c4f0::vf3 (vtable); C name class_14200c4f0__vf3
 * 136 bytes, 9 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141378fb4 EnterCriticalSection (import)
 *   0x141378fba sub_14135e2b0
 *   0x141378fcf sub_141379ce0
 *   0x141378fd8 LeaveCriticalSection (import)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200c4f0 (slot 3, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 3 of 0x14200c4f0 vtable_14200c4f0 [code]
 *   slot 3 of 0x14200e8d8 vtable_14200e8d8 [code]
 * interface:
 *   signature: void class_14200c4f0__vf3(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200c4f0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_141378f70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141378f70_32 * */
    uint64_t f0x10_64; /* struct s_141378f70_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141378f70_32) == 24, "");

struct s_141378f70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[96];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[24];
    uint8_t f0x90_8;
    uint8_t _pad_0x91[7];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141378f70_33) == 160, "");

// 0x141378f70 class_14200c4f0__vf3 (136 bytes)
// likely: that there is no result (heuristic)
void class_14200c4f0__vf3(struct class_14200c4f0 *this)
{
    struct s_141378f70_32 *v1, *v3;
    void *v2;
    struct s_141378f70_33 *v4;
    uint64_t v5, v6;

    v1 = (struct s_141378f70_32 *)this->f0x10_64;
    v2 = (void *)this + 8;
    if (v1 == v2) {
        return;
    }
    do {
        v3 = (struct s_141378f70_32 *)v1->f0x8_64;
        if (*(uint64_u *)(v1->f0x10_64 + 152) == 0) goto continue_b6;
        v4 = (struct s_141378f70_33 *)v1->f0x10_64;
        v5 = v4->f0x70_64 + 16;
        EnterCriticalSection(v5) /* likely */;
        v6 = sub_14135e2b0();
        if (v4->f0x8_64 != v6) {
            v4->f0x90_8 = 1;
        }
        sub_141379ce0(v4);
        LeaveCriticalSection(v5) /* likely */;
    continue_b6:
        v1 = v3;
    } while (v1 != v2);
    return;
}
