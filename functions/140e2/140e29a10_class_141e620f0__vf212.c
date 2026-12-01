/* class_141e620f0::vf212 @ 0x140e29a10
 * name: class_141e620f0::vf212 (vtable); C name class_141e620f0__vf212
 * 181 bytes, 11 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e29a41 (indirect)
 *   0x140e29a52 (indirect)
 *   0x140e29a61 (indirect)
 *   0x140e29a72 (indirect)
 *   0x140e29a81 sub_14062ba30
 *   0x140e29a8e sub_14062ba30
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e620f0 (slot 212, overrides class_141c4cc18::vf212) [likely]
 * vtable slots:
 *   slot 212 of 0x141e620f0 vtable_141e620f0 [code]
 * interface:
 *   signature: void class_141e620f0__vf212(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c4cc18::vf213 at 0x140643bc7, through class_141c4cc18::vf212
 * virtual caller (likely): class_141c4cc18::vf213 at 0x140643be3, through class_141c4cc18::vf212
 * virtual caller (likely): class_141c4cc18::vf213 at 0x140643c7d, through class_141c4cc18::vf212
 * virtual caller (likely): class_141c4cc18::vf213 at 0x140643cd1, through class_141c4cc18::vf212
 * virtual caller (likely): class_141e620f0::vf213 at 0x140e5e54b, through class_141e620f0::vf212
 * virtual caller (likely): class_141e620f0::vf213 at 0x140e5e5a3, through class_141e620f0::vf212
 */
struct class_141e620f0; /* likely: a class, its layout is in types.h; fields used here: f0x268_64 */

struct s_140e29a10_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140e29a10_32 * */
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64; /* struct s_14062ba30_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e29a10_1) == 56, "");

struct s_140e29a10_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[1192];
    uint64_t f0x4b0_64;
    uint64_t f0x4b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e29a10_32) == 1216, "");

struct s_140e29a10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64; /* struct s_14062ba30_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e29a10_33) == 656, "");

struct s_14062ba30_0; /* likely: accessed elsewhere (types.h) */

struct s_140e29a10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1040];
    uint64_t f0x410_64; /* struct s_14062ba30_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e29a10_34) == 1048, "");

// 0x140e29a10 class_141e620f0__vf212 (181 bytes)
// likely: that there is no result (heuristic)
void class_141e620f0__vf212(struct class_141e620f0 *this, struct s_140e29a10_1 *a2)
{
    struct s_140e29a10_32 *v1, *v2, *v4, *v7;
    uint64_t v3, v6;
    void *v5;
    struct s_14062ba30_0 *v8;

    v1 = (struct s_140e29a10_32 *)this->f0x268_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140e29a10_32 *)a2->f0x0_64;
    if (v2 == NULL) {
        a2->f0x0_64 = (uint64_t)v1;
        v2 = v1;
    }
    v3 = VCALL(v2, 180)(v2) /* likely */;
    v4 = (struct s_140e29a10_32 *)a2->f0x0_64;
    v5 = (void *)v4->f0x0_64;
    if (v3 == 0) {
        v6 = VTCALL(v5, 182)(v4) /* likely */;
        v7 = (struct s_140e29a10_32 *)a2->f0x0_64;
        if (v6 == 0) {
            v8 = (struct s_14062ba30_0 *)sub_14062ba30(v7);
            if (v8 != NULL) {
                v8 = (struct s_14062ba30_0 *)sub_14062ba30(a2->f0x0_64);
            }
        } else {
            v8 = *(ptr_u *)(VCALL(v7, 182)(v7) /* likely */ + 1040);
        }
    } else {
        v8 = *(ptr_u *)(VTCALL(v5, 180)(v4) /* likely */ + 648);
    }
    a2->f0x30_64 = (uint64_t)v8;
    *(uint64_u *)(this->f0x268_64 + 1200) = a2->f0x0_64;
    *(uint64_u *)(this->f0x268_64 + 1208) = a2->f0x30_64;
    return;
}
