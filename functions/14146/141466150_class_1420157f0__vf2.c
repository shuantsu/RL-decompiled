/* class_1420157f0::vf2 @ 0x141466150
 * name: class_1420157f0::vf2 (vtable); C name class_1420157f0__vf2
 * 229 bytes, 15 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141466195 sub_14135f720
 *   0x1414661e1 (indirect)
 *   0x14146621d memmove (import)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_1420157f0 (slot 2, introduced; also inherited by 4 classes)
 * vtable slots:
 *   slot 2 of 0x1420157f0 vtable_1420157f0 [code]
 *   slot 2 of 0x142015810 vtable_142015810 [code]
 *   slot 2 of 0x1420158c8 vtable_1420158c8 [code]
 *   slot 2 of 0x1420158e8 vtable_1420158e8 [code]
 *   slot 2 of 0x142015908 vtable_142015908 [code]
 * interface:
 *   signature: void class_1420157f0__vf2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420157f0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64 */

struct s_141466150_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[18];
    uint16_t f0x12_16;
    uint8_t _pad_0x14[20];
    uint64_t f0x28_64; /* struct s_14135f720_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141466150_32) == 48, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x141466150 class_1420157f0__vf2 (229 bytes)
// likely: that there is no result (heuristic)
void class_1420157f0__vf2(struct class_1420157f0 *this, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v5, v6, v7;
    uint32_t v2;
    struct s_141466150_32 *v3;
    struct s_14135f720_0 *v4;
    void *v8;

    if (a3 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(this->f0x10_64 + ((v1 + a2) << 3));
            v4 = (struct s_14135f720_0 *)v3->f0x28_64;
            if (v4 != NULL) {
                sub_14135f720(v4);
            }
            v1 = v2 + 1;
            v3->f0x28_64 = 0;
            v3->f0x12_16 = 0;
            v2 = v1;
        } while (v1 < a3);
    }
    v5 = this->f0x18_64;
    if (v5 != a3) {
        v6 = this->f0x10_64;
        memmove(v6 + (a2 << 3), v6 + ((a2 + a3) << 3), (v5 - a2 - a3) << 3) /* likely */;
        this->f0x18_64 = this->f0x18_64 - a3;
        return;
    }
    if (v5 == 0) {
        this->f0x18_64 = 0;
        return;
    }
    if ((this->f0x20_64 & 0xfffffffffffffffe) != 0) {
        v7 = this->f0x10_64;
        if (v7 != 0) {
            v8 = *(ptr_u *)&g_14251f348;
            VCALL(v8, 12)(v8, v7, v5) /* likely */;
            this->f0x10_64 = 0;
        }
        this->f0x20_64 = 0;
    }
    this->f0x18_64 = 0;
    return;
}
