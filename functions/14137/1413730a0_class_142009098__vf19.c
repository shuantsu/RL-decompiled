/* class_142009098::vf19 @ 0x1413730a0
 * name: class_142009098::vf19 (vtable); C name class_142009098__vf19
 * 200 bytes, 6 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413730cb EnterCriticalSection (import)
 *   0x1413730d8 sub_1413ab740
 *   0x1413730e4 sub_1413ab800
 *   0x1413730f5 sub_1413ab750
 *   0x141373134 (indirect)
 *   0x141373143 LeaveCriticalSection (import)
 *   0x141373153 __security_check_cookie
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_142009098 (slot 19, overrides _purecall) [likely]
 * vtable slots:
 *   slot 19 of 0x142009098 vtable_142009098 [code]
 * interface:
 *   signature: i8@rax class_142009098__vf19(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142009098; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x90_64, f0xc8_64 */

struct s_1413ab740_0; /* likely: accessed elsewhere (types.h) */

struct s_1413730a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_1413730a0_32 * */
    uint8_t _pad_0x18[32];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413730a0_32) == 60, "");

// 0x1413730a0 class_142009098__vf19 (200 bytes)
// likely: the result (heuristic)
int8_t class_142009098__vf19(struct class_142009098 *this)
{
    void *v1;
    struct s_1413730a0_32 *v2;
    uint8_t local_38[8];
    uint64_t local_30;

    v1 = (void *)this + 152;
    EnterCriticalSection(v1) /* likely */;
    sub_1413ab740(this->f0xc8_64);
    sub_1413ab800(this->f0xc8_64);
    sub_1413ab750(this->f0xc8_64, local_38);
    local_30 = local_30 + this->f0x18_64;
    v2 = (struct s_1413730a0_32 *)this->f0x90_64;
    for (; (uint64_t)v2 != ((uint64_t)this == 0xffffffffffffff78 ? 0 : (uint64_t)this + 128); v2 = v2->f0x10_64) {
        if ((v2->f0x38_32 & 0x1000) == 0) {
            VCALL(v2, 21)(v2) /* likely */;
        }
    }
    LeaveCriticalSection(v1) /* likely */;
    return 1;
}
