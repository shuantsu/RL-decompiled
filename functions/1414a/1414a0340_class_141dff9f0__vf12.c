/* class_141dff9f0::vf12 @ 0x1414a0340
 * name: class_141dff9f0::vf12 (vtable); C name class_141dff9f0__vf12
 * 264 bytes, 10 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414a0382 sub_1413b3f00
 *   0x1414a03b6 sub_14137f310
 *   0x1414a03c9 sub_14137f310
 *   0x1414a03f9 sub_1413bd760
 *   0x1414a041e sub_1414a0b20
 * tail calls:
 *   sub_14149fa80
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142016df8 g_142016df8 stored
 * class: class_141dff9f0 (slot 12, introduced)
 * vtable slots:
 *   slot 12 of 0x141dff9f0 vtable_141dff9f0 [code]
 * interface:
 *   signature: void class_141dff9f0__vf12(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414a0340_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1414a0340_33 * */
    uint8_t _pad_0x40[984];
    uint64_t f0x418_64; /* struct s_1414a0340_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a0340_1) == 1056, "");

struct s_1414a0340_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[41];
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[34];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a0340_32) == 84, "");

struct s_1414a0340_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct class_3980 * */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a0340_33) == 32, "");

struct class_142016df8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x1414a0340 class_141dff9f0__vf12 (264 bytes)
// likely: that there is no result (heuristic)
void class_141dff9f0__vf12(uint64_t a1, struct s_1414a0340_1 *a2)
{
    struct s_1414a0340_32 *v1;
    int32_t v2;
    struct s_1414a0340_33 *v3;
    uint64_t v4;
    struct class_142016df8 *v5;

    v1 = (struct s_1414a0340_32 *)a2->f0x418_64;
    if (v1 == NULL) {
        v1 = (void *)a2 + 80;
    }
    v2 = v1->f0x50_32 - v1->f0x4c_32;
    v1->f0x29_8 = 0;
    if (v2 <= 1) {
        sub_1413b3f00(v1, 2);
    }
    v1->f0x4c_32 = v1->f0x4c_32 + 2;
    sub_14137f310();
    sub_14137f310();
    v3 = (struct s_1414a0340_33 *)a2->f0x38_64;
    v4 = v3->f0x18_64;
    if (v4 < 16) {
        v5 = (struct class_142016df8 *)sub_1413bd760((void *)v3 + 16, 16);
    } else {
        v5 = (struct class_142016df8 *)v3->f0x10_64;
        v3->f0x10_64 = (uint64_t)v5 + 16;
        v3->f0x18_64 = v4 - 16;
    }
    if (v5 != NULL) {
        v5->f0x8_64 = 0;
        v5->vt = (void *)&g_142016df8;
    }
    sub_1414a0b20(v5, a2);
    sub_14149fa80(a2, __noarg, v5); return;
}
