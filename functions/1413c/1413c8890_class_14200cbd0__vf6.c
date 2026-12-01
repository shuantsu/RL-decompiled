/* class_14200cbd0::vf6 @ 0x1413c8890
 * name: class_14200cbd0::vf6 (vtable); C name class_14200cbd0__vf6
 * 341 bytes, 12 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c8930 (indirect)
 *   0x1413c8954 class_142014750::class_142014750
 *   0x1413c89d2 sub_14141a5a0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200e700 g_14200e700 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_14200cbd0 (slot 6, overrides _purecall; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 6 of 0x14200cbd0 vtable_14200cbd0 [code]
 *   slot 6 of 0x14200cc20 vtable_14200cc20 [code]
 * interface:
 *   signature: i64@rax class_14200cbd0__vf6(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i16 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 2 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413c8890_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct class_3763 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c8890_3) == 32, "");

struct s_14141a5a0_2; /* likely: accessed elsewhere (types.h) */

struct s_1413c8890_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[26];
    uint16_t f0x52_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c8890_1) == 84, "");

struct class_14200cbd0; /* likely: a class, its layout is in types.h; fields used here: f0xa_16 */

struct class_14200e700; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_64, f0x80_64, f0x88_64, f0x90_32 */

// 0x1413c8890 class_14200cbd0__vf6 (341 bytes)
// likely: the result (heuristic)
struct class_14200e700 *class_14200cbd0__vf6(struct class_14200cbd0 *this, struct s_1413c8890_1 *a2, struct s_14141a5a0_2 *a3, struct s_1413c8890_3 *a4, uint16_t a5)
{
    struct class_14200e700 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v9, v10;
    uint16_t v8;
    void *v11;
    uint64_t v12;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (struct class_14200e700 *)a4->f0x18_64;
    if (v1 == NULL) {
        if (a2 == NULL) {
            v2 = 4;
            v3 = (uint32_t)this->f0xa_16 & 0xc;
            v4 = v3 == 0 ? v2 : v3;
        } else {
            v5 = (uint32_t)a2->f0x52_16 & 0xc;
            if (v5 != 12) {
                v6 = v5;
                v7 = (uint32_t)this->f0xa_16 & 0xc;
                v4 = v7 == 0 ? v6 : v7;
            } else {
                v4 = v5;
            }
        }
        v8 = this->f0xa_16;
        shadow_3 = 71;
        v9 = ((uint32_t)v8 & 1) | v4;
        v10 = (((uint8_t)v8 >> 5) & 1) == 0 ? v9 : v9 | 0x60;
        v11 = *(ptr_u *)&g_14251f348;
        v1 = (struct class_14200e700 *)VCALL(v11, 14)(v11, a2, 160, &shadow_3) /* likely */;
        if (v1 != NULL) {
            class_142014750__ctor((struct class_142014750 *)v1, a4, a2->f0x30_64, (uint16_t)(((uint8_t)(v8 >> 9) & 1) == 0 ? v10 : v10 | 0x200));
            v1->vt = (void *)&g_14200e700;
            v12 = (uint64_t)v1 == 0xffffffffffffff90 ? 0 : (uint64_t)v1 + 96;
            v1->f0x70_64 = v12;
            v1->f0x78_64 = v12;
            v1->f0x80_64 = 0;
            v1->f0x88_64 = 0;
            v1->f0x90_32 = 0x80000000;
        }
        a4->f0x18_64 = (uint64_t)v1;
        if (v1 == NULL) {
            return NULL;
        }
    }
    sub_14141a5a0(v1, a2, a3, this, a5);
    return v1;
}
