/* class_14200fc90::vf3 @ 0x1413be850
 * name: class_14200fc90::vf3 (vtable); C name class_14200fc90__vf3
 * 208 bytes, 10 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413be875 EnterCriticalSection (import)
 *   0x1413be898 sub_141376750
 *   0x1413be8b7 sub_141376750
 *   0x1413be8d3 sub_14135f3c0
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420100d0 "Invalid SWF file: failed to load init action frame #%d since..."
 * class: class_14200fc90 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x14200fc90 vtable_14200fc90 [code]
 * interface:
 *   signature: void class_14200fc90__vf3(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200fc90; /* likely: a class, its layout is in types.h; fields used here: f0xe8_32, f0x1d0_64, f0x1d8_64, f0x1e8_32 */

struct s_1413be850_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413be850_2) == 40, "");

struct s_1413be850_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413be850_1) == 12, "");

// 0x1413be850 class_14200fc90__vf3 (208 bytes)
// likely: that there is no result (heuristic)
void class_14200fc90__vf3(struct class_14200fc90 *this, struct s_1413be850_1 *a2, struct s_1413be850_2 *a3)
{
    void *v1, *v4;
    uint64_t v2, v3;
    uint32_t v5;

    v1 = (void *)this + 400;
    EnterCriticalSection(v1) /* likely */;
    v2 = this->f0xe8_32;
    if (this->f0x1d8_64 > v2) {
        v3 = (v2 << 4) + this->f0x1d0_64;
        *(uint64_u *)v3 = a2->f0x0_64;
        *(uint32_u *)(v3 + 8) = a2->f0x8_32;
        this->f0x1e8_32 = this->f0x1e8_32 + 1;
    } else {
        if (a3 == NULL) {
            LeaveCriticalSection(v1) /* likely */; return;
        }
        if (a3->f0x20_64 == 0) {
            if (sub_141376750() == 0) {
                LeaveCriticalSection(v1) /* likely */; return;
            }
        }
        v4 = (void *)a3->f0x20_64;
        v5 = this->f0x1d8_64;
        if (v4 == NULL) {
            v4 = (void *)sub_141376750();
        }
        sub_14135f3c0(v4, "Invalid SWF file: failed to load init action frame #%d since total frames counter is %d", this->f0xe8_32 + 1, v5) /* likely */;
    }
    LeaveCriticalSection(v1) /* likely */; return;
}
