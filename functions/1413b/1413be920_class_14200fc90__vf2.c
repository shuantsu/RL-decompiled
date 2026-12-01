/* class_14200fc90::vf2 @ 0x1413be920
 * name: class_14200fc90::vf2 (vtable); C name class_14200fc90__vf2
 * 204 bytes, 10 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413be945 EnterCriticalSection (import)
 *   0x1413be969 sub_141376750
 *   0x1413be988 sub_141376750
 *   0x1413be9a4 sub_14135f3c0
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142010080 "Invalid SWF file: failed to load frame #%d since total frame..."
 * class: class_14200fc90 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x14200fc90 vtable_14200fc90 [code]
 * interface:
 *   signature: void class_14200fc90__vf2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200fc90; /* likely: a class, its layout is in types.h; fields used here: f0xe8_32, f0x1b8_64, f0x1c0_64 */

struct s_1413be920_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413be920_2) == 40, "");

struct s_1413be920_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413be920_1) == 12, "");

// 0x1413be920 class_14200fc90__vf2 (204 bytes)
// likely: that there is no result (heuristic)
void class_14200fc90__vf2(struct class_14200fc90 *this, struct s_1413be920_1 *a2, struct s_1413be920_2 *a3)
{
    void *v1, *v4;
    uint64_t v2, v3;
    uint32_t v5;

    v1 = (void *)this + 400;
    EnterCriticalSection(v1) /* likely */;
    v2 = this->f0xe8_32;
    if (this->f0x1c0_64 > v2) {
        v3 = (v2 << 4) + this->f0x1b8_64;
        *(uint64_u *)v3 = a2->f0x0_64;
        *(uint32_u *)(v3 + 8) = a2->f0x8_32;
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
        v5 = this->f0x1c0_64;
        if (v4 == NULL) {
            v4 = (void *)sub_141376750();
        }
        sub_14135f3c0(v4, "Invalid SWF file: failed to load frame #%d since total frames counter is %d", this->f0xe8_32 + 1, v5) /* likely */;
    }
    LeaveCriticalSection(v1) /* likely */; return;
}
