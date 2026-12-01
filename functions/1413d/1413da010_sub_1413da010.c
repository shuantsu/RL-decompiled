/* sub_1413da010 @ 0x1413da010
 * 213 bytes, 10 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413da036 (indirect)
 *   0x1413da064 (indirect)
 *   0x1413da0a5 sub_14144bf90
 *   0x1413da0b9 sub_14135f700
 *   0x1413da0c8 sub_14135f700
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413da010(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, f32 a3@xmm3)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413da010_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_1413da010_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* struct s_1413da010_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413da010_0) == 104, "");

struct s_1413da010_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413da010_2) == 32, "");

struct s_1413da010_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413da010_32) == 24, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1413da010 sub_1413da010 (213 bytes)
// likely: that there is no result (heuristic)
void sub_1413da010(struct s_1413da010_0 *a1, uint32_t a2, struct s_1413da010_2 *a3, uint128_t a4)
{
    void *v1, *v3;
    struct s_1413da010_32 *v2;
    uint64_t v4;
    struct s_14135f700_0 *v5;
    struct s_14135f700_0 *v6;
    uint32_t local_48;
    uint8_t local_44[4];
    uint32_t local_40;
    uint32_t local_30;
    uint8_t local_28[16];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a1->f0x58_64;
    VCALL(v1, 5)(v1) /* likely */;
    v2 = (struct s_1413da010_32 *)a1->f0x60_64;
    if (v2 == NULL) {
        return;
    }
    if (!f32_unordered(as_f32((uint32_t)a4), 0.0f) && !f32_lessgreater(as_f32((uint32_t)a4), 0.0f)) {
        return;
    }
    *(uint128_u *)local_28 = 0;
    v3 = (void *)v2->f0x10_64;
    VCALL(v3, 5)(v3, a2, &local_40) /* likely */;
    v4 = a3->f0x18_64;
    a3->f0x0_f32 = (as_f32(local_40) - a3->f0x0_f32) * as_f32((uint32_t)a4) + a3->f0x0_f32;
    if (v4 == 0) {
        shadow_0 = local_30;
        local_48 = a3->f0x10_32;
        a3->f0x10_32 = *(uint32_u *)sub_14144bf90(local_44, &local_48, &shadow_0, a4);
    }
    v5 = *(ptr_u *)&local_28[8];
    if (v5 != NULL) {
        sub_14135f700(v5);
    }
    v6 = *(ptr_u *)local_28;
    if (v6 != NULL) {
        sub_14135f700(v6);
    }
    return;
}
