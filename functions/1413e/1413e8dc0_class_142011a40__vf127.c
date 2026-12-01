/* class_142011a40::vf127 @ 0x1413e8dc0
 * name: class_142011a40::vf127 (vtable); C name class_142011a40__vf127
 * 66 bytes, 6 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e8ddc class_142011168::vf127
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142011a40 (slot 127, overrides class_142011168::vf127) [likely]
 * vtable slots:
 *   slot 127 of 0x142011a40 vtable_142011a40 [code]
 * interface:
 *   signature: void class_142011a40__vf127(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142011a40; /* likely: a class, its layout is in types.h; fields used here: f0x11c_32 */

struct s_1413d2e50_1; /* likely: accessed elsewhere (types.h) */

struct s_1413e8dc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e8dc0_32) == 52, "");

// 0x1413e8dc0 class_142011a40__vf127 (66 bytes)
// likely: that there is no result (heuristic)
void class_142011a40__vf127(struct class_142011a40 *this, struct s_1413d2e50_1 *a2, void *a3, void *a4)
{
    bool v1;
    struct s_1413e8dc0_32 *v2;

    v1 = a4 == NULL;
    if (!v1) {
        *(uint64_u *)a4 = 0;
    }
    class_142011168__vf127((struct class_142011168 *)this, a2, a3, a4);
    if (!v1) {
        v2 = *(ptr_u *)a4;
        if (v2 != NULL) {
            v2->f0x30_32 = this->f0x11c_32;
        }
    }
    return;
}
