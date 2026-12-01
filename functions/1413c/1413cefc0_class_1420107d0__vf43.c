/* class_1420107d0::vf43 @ 0x1413cefc0
 * name: class_1420107d0::vf43 (vtable); C name class_1420107d0__vf43
 * 332 bytes, 21 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413cf0ad (indirect)
 *   0x1413cf0b8 sub_1413ca370
 *   0x1413cf0fc class_1420107d0::vf12
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_1420107d0 (slot 43, introduced; also inherited by 13 classes)
 * vtable slots:
 *   slot 43 of 0x1420107d0 vtable_1420107d0 [code]
 *   slot 43 of 0x142010a78 vtable_142010a78 [code]
 *   slot 43 of 0x142010d80 vtable_142010d80 [code]
 *   slot 43 of 0x142011168 vtable_142011168 [code]
 *   slot 43 of 0x142011a40 vtable_142011a40 [code]
 *   slot 43 of 0x1420133e0 vtable_1420133e0 [code]
 *   slot 43 of 0x1420159c0 vtable_1420159c0 [code]
 *   slot 43 of 0x14201ade0 vtable_14201ade0 [code]
 *   slot 43 of 0x142052058 vtable_142052058 [code]
 *   slot 43 of 0x1420523e0 vtable_1420523e0 [code]
 *   slot 43 of 0x142052d08 vtable_142052d08 [code]
 *   slot 43 of 0x142053880 vtable_142053880 [code]
 *   slot 43 of 0x142053f30 vtable_142053f30 [code]
 *   slot 43 of 0x142070868 vtable_142070868 [code]
 * interface:
 *   signature: void class_1420107d0__vf43(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413cefc0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cefc0_1) == 8, "");

struct class_1420107d0; /* likely: a class, its layout is in types.h; fields used here: f0x58_64 */

struct s_1413ca370_0; /* likely: accessed elsewhere (types.h) */

struct s_1413cefc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cefc0_32) == 24, "");

// 0x1413cefc0 class_1420107d0__vf43 (332 bytes)
// likely: that there is no result (heuristic)
void class_1420107d0__vf43(struct class_1420107d0 *this, struct s_1413cefc0_1 *a2)
{
    uint64_t v1, v2, v3, v4;
    void *v5;
    struct s_1413ca370_0 *v6;
    struct s_1413cefc0_32 *v7, *v8;
    float v9, v10, v11, v12;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = v_fconvert32to64x2((uint64_t)a2->f0x0_32);
    *(uint64_u *)shadow_1 = v1;
    v2 = *(uint64_u *)shadow_1;
    if ((v2 & 0x7ff0000000000000) == 0x7ff0000000000000 && (v2 & 0xfffffffffffff) != 0) {
        return;
    }
    v3 = v_fconvert32to64x2((uint64_t)a2->f0x4_32);
    *(uint64_u *)shadow_1 = v3;
    v4 = *(uint64_u *)shadow_1;
    if ((v4 & 0x7ff0000000000000) == 0x7ff0000000000000 && (v4 & 0xfffffffffffff) != 0) {
        return;
    }
    *(uint64_u *)shadow_1 = v1;
    if (*(uint64_u *)shadow_1 == 0xfff0000000000000) {
        a2->f0x0_32 = 0;
    } else {
        *(uint64_u *)shadow_1 = v1;
        if (*(uint64_u *)shadow_1 == 0x7ff0000000000000) {
            a2->f0x0_32 = 0;
        }
    }
    *(uint64_u *)shadow_1 = v3;
    if (*(uint64_u *)shadow_1 == 0xfff0000000000000) {
        a2->f0x4_32 = 0;
    } else {
        *(uint64_u *)shadow_1 = v3;
        if (*(uint64_u *)shadow_1 == 0x7ff0000000000000) {
            a2->f0x4_32 = 0;
        }
    }
    if (this->f0x58_64 == 0) {
        v5 = *(ptr_u *)&g_14251f348;
        *(uint32_u *)shadow_1 = 322;
        v6 = (struct s_1413ca370_0 *)VCALL(v5, 14)(v5, this, 80, shadow_1) /* likely */;
        if (v6 == NULL) {
            v7 = NULL;
        } else {
            v7 = (struct s_1413cefc0_32 *)sub_1413ca370(v6);
        }
        this->f0x58_64 = (uint64_t)v7;
    }
    v8 = (struct s_1413cefc0_32 *)this->f0x58_64;
    v9 = a2->f0x0_f32;
    v10 = v8->f0x10_f32;
    if (!f32_unordered(v10, v9) && !f32_lessgreater(v10, v9)) {
        v11 = v8->f0x14_f32;
        v12 = a2->f0x4_f32;
        if (!f32_unordered(v11, v12) && !f32_lessgreater(v11, v12)) {
            return;
        }
    }
    v8->f0x14_32 = a2->f0x4_32;
    v8->f0x10_f32 = v9;
    class_1420107d0__vf12(this);
    return;
}
