/* class_141f17d80::vf39 @ 0x140fbed40
 * name: class_141f17d80::vf39 (vtable); C name class_141f17d80__vf39
 * 174 bytes, 9 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fbed95 sub_140fae370
 *   0x140fbedb5 sub_140fbca30
 *   0x140fbedd3 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517b98 g_142517b98 read 8
 * class: class_141f17d80 (slot 39, overrides sub_141008b80; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 39 of 0x141f17d80 vtable_141f17d80 [code]
 *   slot 39 of 0x141f1e680 vtable_141f1e680 [code]
 * interface:
 *   signature: void class_141f17d80__vf39(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i8 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f17d80; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x78_64 */

struct s_141015dc0_2; /* likely: accessed elsewhere (types.h) */

struct s_140fbed40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbed40_32) == 33, "");

struct s_140fbed40_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbed40_33) == 8, "");

// 0x140fbed40 class_141f17d80__vf39 (174 bytes)
// likely: that there is no result (heuristic)
void class_141f17d80__vf39(struct class_141f17d80 *this, struct s_141015dc0_2 *a2, uint64_t a3, uint64_t a4, uint8_t a5)
{
    struct s_140fbed40_32 *v1;
    uint64_t v2;
    struct s_140fbed40_33 *v3, *v5;
    uint8_t v4;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    v1 = (struct s_140fbed40_32 *)this->f0x50_64;
    if (v1 != NULL && v1->f0x20_8 != 0) {
        local_28 = (uint64_t)this;
        local_20 = (uint64_t)this + 8;
        v2 = *(uint64_u *)&g_142517b98;
        local_18 = 2;
        sub_140fae370(v2, &local_28, (void *)this + 64, a2, a3);
    }
    v3 = (struct s_140fbed40_33 *)this->f0x78_64;
    if (v3 == NULL) {
        return;
    }
    v4 = a5;
    if (v4 != 0) {
        if ((uint8_t)sub_140fbca30(v3) != 0) {
            return;
        }
    }
    v5 = (struct s_140fbed40_33 *)this->f0x78_64;
    VCALL(v5, 39)(v5, a2, a3, this, v4) /* likely */;
    return;
}
