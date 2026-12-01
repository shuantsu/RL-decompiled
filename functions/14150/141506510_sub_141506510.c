/* sub_141506510 @ 0x141506510
 * 85 bytes, 4 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141506528 sub_1413cc480
 *   0x14150655b __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P9 stack protector removed
 * interface:
 *   signature: i8@rax sub_141506510(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141384c90_1 (likely: the first parameter of 60 functions, structs.tsv)
 */
struct class_142010d80; /* likely: a class, its layout is in types.h */

struct s_141506510_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141506510_32) == 16, "");

// 0x141506510 sub_141506510 (85 bytes)
// likely: the result (heuristic)
int8_t sub_141506510(struct class_142010d80 *a1)
{
    struct s_141506510_32 *v1;
    uint8_t local_28[16];

    v1 = (struct s_141506510_32 *)sub_1413cc480(a1, local_28);
    if (!(v1->f0x0_f32 >= v1->f0x8_f32)) {
        if (!(v1->f0x4_f32 >= v1->f0xc_f32)) {
            return 0 == 0;
        }
    }
    return 1 == 0;
}
