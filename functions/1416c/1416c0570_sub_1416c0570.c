/* sub_1416c0570 @ 0x1416c0570
 * 152 bytes, 6 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416c058b (indirect)
 *   0x1416c05d3 sub_1413750f0
 *   0x1416c05e6 sub_1416c0270
 * structure: 3 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1416c0570(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205c268; /* likely: a class, its layout is in types.h */

struct s_1416c0570_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c0570_32) == 32, "");

// 0x1416c0570 sub_1416c0570 (152 bytes)
// likely: that there is no result (heuristic)
void sub_1416c0570(void *a1, struct class_14205c268 *a2)
{
    struct s_1416c0570_32 *v1;
    void *v2;
    uint64_t v3;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_1416c0570_32 *)a2->vt->vf0__purecall(a2) /* likely */;
    v2 = (void *)v1->f0x8_64;
    if (v2 == NULL) {
        return;
    }
    local_18 = (uint64_t)&shadow_1;
    local_10 = (uint64_t)&local_28;
    do {
        local_28 = v1->f0x0_32;
        shadow_1 = (uint64_t)v2;
        local_20 = (uint64_t)a2;
        v3 = 0xffffffffffffffff;
        do {
            v3 = v3 + 1;
        } while (*(uint8_t *)(v2 + v3) != 0);
        sub_1416c0270(a1, a1, &local_18, sub_1413750f0(v2, v3, 5381));
        v2 = (void *)v1->f0x18_64;
        v1 = (void *)v1 + 16;
    } while (v2 != NULL);
    return;
}
