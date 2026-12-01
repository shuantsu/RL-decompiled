/* class_142016b90::vf1 @ 0x1414a0a10
 * name: class_142016b90::vf1 (vtable); C name class_142016b90__vf1
 * 267 bytes, 15 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414a0a5c sub_1413b3f00
 *   0x1414a0a97 sub_14137f310
 *   0x1414a0aa6 sub_14137f310
 *   0x1414a0aab sub_1414e5120
 *   0x1414a0abc sub_141517d00
 *   0x1414a0ad0 sub_1414158c0
 *   0x1414a0af1 sub_14135f680
 *   0x1414a0b01 sub_14135f700
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142016b90 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x142016b90 vtable_142016b90 [code]
 * interface:
 *   signature: void class_142016b90__vf1(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141dff9f0::vf14 at 0x1414a0ce2, through class_142016b90::vf1
 * virtual caller (likely): class_141dff9f0::vf13 at 0x1414a0e1c, through class_142016b90::vf1
 */
struct s_1414a0a10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[41];
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[34];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[12];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a0a10_1) == 104, "");

struct class_142016b90; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x18_64, f0x20_64 */

struct class_14201a678; /* likely: a class, its layout is in types.h */

// 0x1414a0a10 class_142016b90__vf1 (267 bytes)
// likely: that there is no result (heuristic)
void class_142016b90__vf1(struct class_142016b90 *this, struct s_1414a0a10_1 *a2, uint32_t a3, uint32_t a4)
{
    int32_t v1;
    uint32_t v2, v4, v5;
    void *v3;
    struct class_14201a678 *v6;
    uint64_t v7;

    if (a4 == 0) {
        return;
    }
    if (a3 != 7) {
        v1 = a2->f0x50_32 - a2->f0x4c_32;
        a2->f0x29_8 = 0;
        if (v1 <= 1) {
            sub_1413b3f00(a2, 2);
        }
        v2 = a2->f0x4c_32;
        v3 = (void *)a2->f0x60_64;
        v4 = ((uint32_t)*(uint8_t *)(v3 + (v2 + 1)) << 8) | *(uint8_t *)(v3 + v2);
        a2->f0x4c_32 = v2 + 2;
        this->f0x10_32 = v4;
        v5 = a4 - 2;
    } else {
        this->f0x10_32 = 8;
        v5 = a4;
    }
    sub_14137f310();
    sub_14137f310();
    v6 = (struct class_14201a678 *)sub_1414e5120();
    sub_141517d00(v6, a2, v5);
    sub_1414158c0((void *)this + 24, (void *)this + 24, this->f0x20_64 + 1);
    v7 = this->f0x18_64 + ((this->f0x20_64 - 1) << 3);
    if (v7 != 0) {
        if (v6 != NULL) {
            sub_14135f680(v6);
        }
        *(ptr_u *)v7 = v6;
    }
    if (v6 != NULL) {
        sub_14135f700(v6);
    }
    return;
}
