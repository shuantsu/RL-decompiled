/* sub_1413d45b0 @ 0x1413d45b0
 * 198 bytes, 17 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d45d9 sub_1413cc480
 *   0x1413d461e class_1420107d0::vf19
 *   0x1413d4653 (indirect)
 *   0x1413d4661 __security_check_cookie
 * structure: 11 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142011168 slot 19, class_142011a40 slot 19, class_142052d08 slot 19, class_142053880 slot 19, class_142070868 slot 19
 * vtable slots:
 *   slot 19 of 0x142011168 vtable_142011168 [code]
 *   slot 19 of 0x142011a40 vtable_142011a40 [code]
 *   slot 19 of 0x142052d08 vtable_142052d08 [code]
 *   slot 19 of 0x142053880 vtable_142053880 [code]
 *   slot 19 of 0x142070868 vtable_142070868 [code]
 * interface:
 *   signature: i64@rax sub_1413d45b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413d45b0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d45b0_1) == 16, "");

struct class_142010d80; /* likely: a class, its layout is in types.h; fields used here: f0x6a_16 */

struct s_1413d45b0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d45b0_32) == 16, "");

// 0x1413d45b0 sub_1413d45b0 (198 bytes)
// likely: the result (heuristic)
uint64_t sub_1413d45b0(struct class_142010d80 *a1, struct s_1413d45b0_1 *a2)
{
    struct s_1413d45b0_32 *v1;
    float v2, v3, v5, v6, v7, v8, v9, v10;
    uint8_t v4;
    uint64_t v11;
    uint8_t local_28[16];

    v1 = (struct s_1413d45b0_32 *)sub_1413cc480(a1, local_28);
    v2 = a2->f0x0_f32;
    v3 = v1->f0x0_f32;
    if (f32_unordered(v2, v3)) {
        v4 = 1;
    } else if (f32_lessgreater(v2, v3)) {
        v4 = 1;
    } else {
        v5 = a2->f0x8_f32;
        v6 = v1->f0x8_f32;
        if (f32_unordered(v5, v6)) {
            v4 = 1;
        } else if (f32_lessgreater(v5, v6)) {
            v4 = 1;
        } else {
            v7 = a2->f0x4_f32;
            v8 = v1->f0x4_f32;
            if (f32_unordered(v7, v8)) {
                v4 = 1;
            } else if (f32_lessgreater(v7, v8)) {
                v4 = 1;
            } else {
                v9 = a2->f0xc_f32;
                v10 = v1->f0xc_f32;
                if (f32_unordered(v9, v10)) {
                    v4 = 1;
                } else if (f32_lessgreater(v9, v10)) {
                    v4 = 1;
                } else {
                    v4 = 0;
                }
            }
        }
    }
    v11 = class_1420107d0__vf19((struct class_1420107d0 *)a1, a2);
    if (!(a2->f0x0_f32 >= a2->f0x8_f32)) {
        if (!(a2->f0x4_f32 >= a2->f0xc_f32)) {
            a1->f0x6a_16 = a1->f0x6a_16 | 1;
            goto L_b14;
        }
    }
    a1->f0x6a_16 = a1->f0x6a_16 & 0xfffe;
    v11 = 0xfffe;
L_b14:
    if (v4 != 0) {
        v11 = a1->vt->vf20_DumpTempAllocsToFile(a1) /* likely */;
    }
    return v11;
}
