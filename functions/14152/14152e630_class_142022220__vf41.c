/* class_142022220::vf41 @ 0x14152e630
 * name: class_142022220::vf41 (vtable); C name class_142022220__vf41
 * 169 bytes, 7 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14152e674 (indirect)
 *   0x14152e685 sub_1413cda30
 *   0x14152e69a (indirect)
 *   0x14152e6b9 sub_14152e6e0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142022220 (slot 41, introduced)
 * vtable slots:
 *   slot 41 of 0x142022220 vtable_142022220 [code]
 * interface:
 *   signature: void class_142022220__vf41(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142022220; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_14152e6e0_2; /* likely: accessed elsewhere (types.h) */

struct s_1413cda30_0; /* likely: accessed elsewhere (types.h) */

struct s_14152e630_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14152e630_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152e630_32) == 32, "");

struct s_14152e630_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14152e630_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152e630_33) == 24, "");

struct s_14152e630_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14152e630_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152e630_34) == 88, "");

struct s_14152e630_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152e630_35) == 110, "");

struct s_14152e630_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152e630_36) == 110, "");

// 0x14152e630 class_142022220__vf41 (169 bytes)
// likely: that there is no result (heuristic)
void class_142022220__vf41(struct class_142022220 *this, struct s_1413cda30_0 *a2, struct s_14152e6e0_2 *a3, uint8_t a4)
{
    struct s_14152e630_32 *v1;
    struct s_14152e630_35 *v2;
    void *v3, *v5;
    struct s_14152e630_36 *v4;
    uint64_t v6;

    v1 = (struct s_14152e630_32 *)this->f0x8_64;
    v2 = *(ptr_u *)(*(uint64_u *)(v1->f0x18_64 + 16) + 80);
    v3 = (void *)v2 + ((uint64_t)v2->f0x6d_8 << 2);
    VCALL(v3, 30)(v3) /* likely */;
    if (a4 != 0) {
        v4 = (struct s_14152e630_36 *)sub_1413cda30(a2, v1);
        if (v4 == NULL) {
            return;
        }
        v5 = (void *)v4 + ((uint64_t)v4->f0x6d_8 << 2);
        v6 = VCALL(v5, 1)(v5) /* likely */;
        if (v6 == 0) {
            return;
        }
        a2 = (struct s_1413cda30_0 *)(v6 + 8);
    }
    if (a2 == NULL) {
        return;
    }
    sub_14152e6e0(a2, this->f0x8_64, a3, a4);
    return;
}
