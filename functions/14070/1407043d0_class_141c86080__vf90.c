/* class_141c86080::vf90 @ 0x1407043d0
 * name: class_141c86080::vf90 (vtable); C name class_141c86080__vf90
 * 207 bytes, 16 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140704409 sub_1406c5120
 *   0x140704437 sub_1406f9c90
 * tail calls:
 *   (through a pointer)
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c86080 (slot 90, overrides class_141c7ee60::vf90) [likely]
 * vtable slots:
 *   slot 90 of 0x141c86080 vtable_141c86080 [code]
 * interface:
 *   signature: void class_141c86080__vf90(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c86080; /* likely: a class, its layout is in types.h; fields used here: f0xa8_8, f0xc0_32 */

struct s_1407043d0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1407043d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407043d0_2) == 72, "");

struct s_1407043d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1406f9c90_0 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_1407043d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407043d0_32) == 88, "");

struct s_1407043d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1407043d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407043d0_33) == 136, "");

struct s_1406f9c90_0; /* likely: accessed elsewhere (types.h) */

struct s_1407043d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[548];
    uint32_t f0x224_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407043d0_34) == 552, "");

// 0x1407043d0 class_141c86080__vf90 (207 bytes)
// likely: that there is no result (heuristic)
void class_141c86080__vf90(struct class_141c86080 *this, uint64_t a2, struct s_1407043d0_2 *a3)
{
    struct s_1407043d0_32 *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_1407043d0_33 *v4;
    struct s_1407043d0_34 *v5;
    uint8_t v6;

    v1 = (struct s_1407043d0_32 *)a3->f0x40_64;
    v2 = ~(this->f0xc0_32 >> 2) & 1;
    if (v1 == NULL) {
        if (v2 != 0) {
            this->vt->vf92_DumpTempAllocsToFile(this, a2, a3) /* likely */; return;
        }
        this->vt->vf92_DumpTempAllocsToFile(this, a2, a3) /* likely */; return;
    }
    v3 = sub_1406c5120();
    if (v3 != 0) {
        v4 = (struct s_1407043d0_33 *)v1->f0x50_64;
        if (v4 == NULL) {
            a2 = __clobbered_rdx;
            if (v2 != 0) {
                this->vt->vf92_DumpTempAllocsToFile(this, a2, a3) /* likely */; return;
            }
            this->vt->vf92_DumpTempAllocsToFile(this, a2, a3) /* likely */; return;
        }
        while ((uint64_t)v4 != v3) {
            v4 = (struct s_1407043d0_33 *)v4->f0x80_64;
            if (v4 == NULL) {
                a2 = __clobbered_rdx;
                if (v2 != 0) {
                    this->vt->vf92_DumpTempAllocsToFile(this, a2, a3) /* likely */; return;
                }
                this->vt->vf92_DumpTempAllocsToFile(this, a2, a3) /* likely */; return;
            }
        }
    }
    v5 = (struct s_1407043d0_34 *)sub_1406f9c90(v1->f0x40_64);
    if (v5 == NULL) {
        a2 = __clobbered_rdx;
        if (v2 != 0) {
            this->vt->vf92_DumpTempAllocsToFile(this, a2, a3) /* likely */; return;
        }
        this->vt->vf92_DumpTempAllocsToFile(this, a2, a3) /* likely */; return;
    }
    v6 = this->f0xa8_8;
    if (v6 != 1) {
        if (v6 == 2 && (v5->f0x224_32 & 0x8000) != 0) {
            a2 = __clobbered_rdx;
            this->vt->vf92_DumpTempAllocsToFile(this, a2, a3) /* likely */; return;
        }
        a2 = __clobbered_rdx;
    } else {
        if ((v5->f0x224_32 & 0x8000) == 0) {
            a2 = __clobbered_rdx;
            this->vt->vf92_DumpTempAllocsToFile(this, a2, a3) /* likely */; return;
        }
        a2 = __clobbered_rdx;
    }
    if (v2 != 0) {
        this->vt->vf92_DumpTempAllocsToFile(this, a2, a3) /* likely */; return;
    }
    this->vt->vf92_DumpTempAllocsToFile(this, a2, a3) /* likely */; return;
}
