/* sub_1413c1bb0 @ 0x1413c1bb0
 * 234 bytes, 3 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c1bef sub_1413c2990
 *   0x1413c1c01 (indirect)
 *   0x1413c1c45 sub_1413c2990
 *   0x1413c1c53 (indirect)
 *   0x1413c1c74 sub_1413c2990
 *   0x1413c1c82 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413c1bb0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413c1bb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1413c1bb0_32 * */
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64; /* struct class_3817 * */
    uint8_t _pad_0x40[888];
    uint32_t f0x3b8_32;
    uint8_t _pad_0x3bc[4];
    uint64_t f0x3c0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c1bb0_0) == 968, "");

struct s_1413c1bb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c1bb0_32) == 32, "");

struct s_1413c1bb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c1bb0_33) == 160, "");

struct s_1413c2990_1; /* likely: accessed elsewhere (types.h) */

struct class_14200fc90; /* likely: a class, its layout is in types.h */

// 0x1413c1bb0 sub_1413c1bb0 (234 bytes)
// likely: that there is no result (heuristic)
void sub_1413c1bb0(struct s_1413c1bb0_0 *a1)
{
    int32_t v1;
    struct s_1413c1bb0_32 *v2;
    uint64_t v3, v8, v11;
    struct class_14200fc90 *v4, *v7;
    void *v5, *v9;
    struct s_1413c2990_1 *v6;
    struct s_1413c2990_1 *v10;
    struct s_1413c1bb0_33 *v12;
    struct s_1413c2990_1 *v13;
    uint8_t local_18[16];

    v1 = a1->f0x3b8_32;
    v2 = (struct s_1413c1bb0_32 *)a1->f0x18_64;
    if (v1 != 1) {
        v3 = v2->f0x18_64;
        v4 = (struct class_14200fc90 *)a1->f0x38_64;
        v5 = (void *)(uint64_t)v4->vt;
        v6 = (struct s_1413c2990_1 *)sub_1413c2990(a1, local_18, (void *)a1 + ((((int64_t)v1 << 1) + 121 + v1) << 3));
        ((struct class_14200fc90_vtbl *)v5)->vf2(v4, v6, v3) /* likely */;
        v7 = (struct class_14200fc90 *)a1->f0x38_64;
        v8 = *(uint64_u *)(a1->f0x18_64 + 24);
        v9 = (void *)(uint64_t)v7->vt;
        v10 = (struct s_1413c2990_1 *)sub_1413c2990(a1, local_18, (void *)a1 + 1016);
        ((struct class_14200fc90_vtbl *)v9)->vf3(v7, v10, v8) /* likely */;
        return;
    }
    v11 = v2->f0x18_64;
    v12 = *(ptr_u *)a1->f0x3c0_64;
    v13 = (struct s_1413c2990_1 *)sub_1413c2990(a1, local_18, (void *)a1 + 992);
    ((fn_t)v12->f0x98_64)(a1->f0x3c0_64, v13, v11) /* likely */;
    return;
}
