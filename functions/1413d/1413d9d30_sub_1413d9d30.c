/* sub_1413d9d30 @ 0x1413d9d30
 * 164 bytes, 8 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d9d4e (indirect)
 *   0x1413d9d80 (indirect)
 *   0x1413d9dac sub_14144bf90
 *   0x1413d9dbf sub_14135f700
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413d9d30(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413d9d30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* struct s_1413d9d30_32 * */
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d9d30_0) == 36, "");

struct s_1413d9d30_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d9d30_2) == 16, "");

struct s_1413d9d30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d9d30_32) == 24, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1413d9d30 sub_1413d9d30 (164 bytes)
// likely: that there is no result (heuristic)
void sub_1413d9d30(struct s_1413d9d30_0 *a1, uint32_t a2, struct s_1413d9d30_2 *a3)
{
    void *v1, *v4;
    struct s_1413d9d30_32 *v2;
    float v3;
    uint32_t v5;
    struct s_14135f700_0 *v6;
    uint8_t local_28[8];
    uint32_t local_20;
    uint64_t local_18;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a1->f0x10_64;
    VCALL(v1, 4)(v1) /* likely */;
    v2 = (struct s_1413d9d30_32 *)a1->f0x18_64;
    if (v2 == NULL) {
        return;
    }
    v3 = a1->f0x20_f32;
    if (!f32_unordered(v3, 0.0f) && !f32_lessgreater(v3, 0.0f)) {
        return;
    }
    local_18 = 0;
    v4 = (void *)v2->f0x10_64;
    VCALL(v4, 4)(v4, a2, &local_20) /* likely */;
    if (a3->f0x8_64 == 0) {
        v5 = a1->f0x20_32;
        shadow_0 = local_20;
        shadow_3 = a3->f0x0_32;
        a3->f0x0_32 = *(uint32_u *)sub_14144bf90(local_28, &shadow_3, &shadow_0, v5);
    }
    v6 = (struct s_14135f700_0 *)local_18;
    if (v6 != NULL) {
        sub_14135f700(v6);
    }
    return;
}
