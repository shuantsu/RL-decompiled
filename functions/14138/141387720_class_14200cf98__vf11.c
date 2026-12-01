/* class_14200cf98::vf11 @ 0x141387720
 * name: class_14200cf98::vf11 (vtable); C name class_14200cf98__vf11
 * 386 bytes, 7 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14138774f (indirect)
 *   0x141387761 sub_14135f700
 *   0x141387778 sub_141397580
 *   0x1413877a9 class_14200f578::class_14200f578 (5)
 *   0x1413877b3 class_14200f578::vf3
 *   0x1413877ca (indirect)
 *   0x1413877df class_14200f3e8::class_14200f3e8
 *   0x1413877f9 sub_1413741b0
 *   0x141387810 (indirect)
 *   0x141387826 _strtoui64 (import)
 *   0x14138784e (indirect)
 *   0x141387857 sub_141397580
 *   0x14138788c __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14200d258 "timer"
 * globals:
 *   0x1420088c8 g_1420088c8 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_14200cf98 (slot 11, introduced)
 * vtable slots:
 *   slot 11 of 0x14200cf98 vtable_14200cf98 [code]
 * interface:
 *   signature: i64@rax class_14200cf98__vf11(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200cf98; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x3cd8_64 */

struct s_141387720_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141387720_32) == 28, "");

// 0x141387720 class_14200cf98__vf11 (386 bytes)
// likely: the result (heuristic)
uint64_t class_14200cf98__vf11(struct class_14200cf98 *this)
{
    struct s_141387720_32 *v1;
    uint64_t v2, v3, v8;
    void *v4, *v5, *v7;
    uint32_t v6;
    uint64_t local_88;
    uint8_t local_78[24];
    uint64_t local_60;
    uint64_t local_50;

    v1 = (struct s_141387720_32 *)VCALL(&this->f0x10_64, 3)((void *)this + 16, 31) /* likely */;
    if (v1 == NULL) {
        v2 = sub_141397580();
        v3 = v2 / 1000 - this->f0x3cd8_64;
    } else {
        sub_14135f700(v1);
        if (v1->f0x18_32 != 0) {
            sub_1413741b0(&local_88);
            VCALL(v1, 1)(v1, "timer", &local_88) /* likely */;
            v3 = _strtoui64((local_88 & 0xfffffffffffffffc) + 12, 0, 10) /* likely */;
            v4 = (void *)(local_88 & 0xfffffffffffffffc);
            v5 = v4 + 8;
            v6 = *(uint32_u *)v5;
            *(uint32_u *)v5 = v6 - 1;
            if (v6 == 1) {
                v7 = *(ptr_u *)&g_14251f348;
                VCALL(v7, 12)(v7, v4) /* likely */;
            }
        } else {
            v8 = sub_141397580();
            v3 = v8 / 1000 - this->f0x3cd8_64;
            class_14200f578__ctor_5((struct class_14200f578 *)local_78, v3);
            class_14200f578__vf3((struct class_14200f578 *)local_78);
            VCALL(v1, 2)(v1, "timer", local_50) /* likely */;
            local_60 = (uint64_t)&g_1420088c8;
            class_14200f3e8__ctor((struct class_14200f3e8 *)local_78);
        }
    }
    return v3;
}
