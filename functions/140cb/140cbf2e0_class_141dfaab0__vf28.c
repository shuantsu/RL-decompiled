/* class_141dfaab0::vf28 @ 0x140cbf2e0
 * name: class_141dfaab0::vf28 (vtable); C name class_141dfaab0__vf28
 * 273 bytes, 11 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f0640, unwind sub_1419f0680
 * calls:
 *   0x140cbf304 (indirect)
 *   0x140cbf364 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x140cbf389 sub_14135f680
 *   0x140cbf397 sub_14135f700
 *   0x140cbf3ad sub_14135f680
 *   0x140cbf3bb sub_14135f700
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa808 g_141dfa808 stored
 * class: class_141dfaab0 (slot 28, overrides class_142008a50::vf28) [likely]
 * vtable slots:
 *   slot 28 of 0x141dfaab0 vtable_141dfaab0 [code]
 * interface:
 *   signature: i64@rax class_141dfaab0__vf28(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfaab0; /* likely: a class, its layout is in types.h; fields used here: f0x60_64 */

struct s_140cbf2e0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t f0x8_8;
    uint8_t f0x9_8;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64; /* struct s_14135f680_0 * */
    uint64_t f0x18_64; /* struct s_14135f680_0 * */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cbf2e0_1) == 40, "");

struct class_141dfa808; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_32, f0x14_32, f0x18_8, f0x18_16, f0x19_8, f0x20_64, f0x28_64, f0x30_64, f0x38_64 */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x140cbf2e0 class_141dfaab0__vf28 (273 bytes)
// likely: the result (heuristic)
struct class_141dfa808 *class_141dfaab0__vf28(struct class_141dfaab0 *this, struct s_140cbf2e0_1 *a2)
{
    void *v1;
    struct class_141dfa808 *v2;
    struct s_14135f680_0 *v3;
    struct s_14135f700_0 *v4;
    struct s_14135f680_0 *v5;
    struct s_14135f700_0 *v6;
    uint64_t local_28;

    v1 = (void *)this->f0x60_64;
    v2 = (struct class_141dfa808 *)VCALL(v1, 10)(v1, 64, 0) /* likely */;
    if (v2 == NULL) {
        return NULL;
    }
    v2->f0x8_32 = 1;
    v2->vt = (void *)&g_141dfa808;
    v2->f0x10_32 = a2->f0x0_32;
    v2->f0x14_32 = a2->f0x4_32;
    v2->f0x18_16 = 0;
    local_28 = (uint64_t)sub_140c6a490;
    eh_vector_constructor_iterator((void *)v2 + 32, 8, 2, sub_1403de800);
    v2->f0x30_64 = a2->f0x20_64;
    v2->f0x18_8 = a2->f0x8_8;
    v2->f0x19_8 = a2->f0x9_8;
    v3 = (struct s_14135f680_0 *)a2->f0x10_64;
    if (v3 != NULL) {
        sub_14135f680(v3);
    }
    v4 = (struct s_14135f700_0 *)v2->f0x20_64;
    if (v4 != NULL) {
        sub_14135f700(v4);
    }
    v2->f0x20_64 = a2->f0x10_64;
    v5 = (struct s_14135f680_0 *)a2->f0x18_64;
    if (v5 != NULL) {
        sub_14135f680(v5);
    }
    v6 = (struct s_14135f700_0 *)v2->f0x28_64;
    if (v6 != NULL) {
        sub_14135f700(v6);
    }
    v2->f0x28_64 = a2->f0x18_64;
    v2->f0x38_64 = 0;
    return v2;
}
