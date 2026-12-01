/* sub_1407112f0 @ 0x1407112f0
 * 241 bytes, 9 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140711305 class_141c8a330::vf80
 *   0x140711311 (indirect)
 *   0x140711335 (indirect)
 *   0x140711340 sub_140874eb0
 *   0x140711354 sub_14071df60
 *   0x14071136c sub_14063d250
 *   0x140711378 sub_14063f5e0
 *   0x1407113bd sub_1407183e0
 *   0x1407113cc sub_140843160
 * structure: 6 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424fb490 g_1424fb490 read|write 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c8d3e0 slot 80, class_141c8d670 slot 80
 * vtable slots:
 *   slot 80 of 0x141c8d3e0 vtable_141c8d3e0 [code]
 *   slot 80 of 0x141c8d670 vtable_141c8d670 [code]
 * interface:
 *   signature: void sub_1407112f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407112f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[40];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407112f0_0) == 120, "");

struct s_1407112f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1407112f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407112f0_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1407112f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1407112f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407112f0_33) == 136, "");

struct s_1403adf90_0; /* likely: accessed elsewhere (types.h) */

// 0x1407112f0 sub_1407112f0 (241 bytes)
// likely: that there is no result (heuristic)
void sub_1407112f0(struct s_1407112f0_0 *a1, void *a2)
{
    void *v1, *v3;
    struct s_1407112f0_32 *v2;
    struct s_1407112f0_33 *v4;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    class_141c8a330__vf80((struct class_141c8a330 *)a1, a2);
    v1 = (void *)a1->f0x40_64;
    v2 = (struct s_1407112f0_32 *)VCALL(v1, 78)(v1) /* likely */;
    if (v2 == NULL) {
        return;
    }
    VCALL(a2, 103)(a2, &shadow_0) /* likely */;
    a1->f0x70_64 = sub_140874eb0(v2, shadow_0) /* likely */;
    sub_14071df60(a1, v2, &shadow_0);
    v3 = *(ptr_u *)&g_1424fb490;
    if (v3 == NULL) {
        *(uint64_u *)&g_1424fb490 = sub_14063d250(u"Engine");
        sub_14063f5e0();
        v3 = *(ptr_u *)&g_1424fb490;
        if (v3 == NULL) goto L_b7;
    }
    v4 = (struct s_1407112f0_33 *)v2->f0x50_64;
    if (v4 == NULL) {
        return;
    }
    while (v4 != v3) {
        v4 = (struct s_1407112f0_33 *)v4->f0x80_64;
        if (v4 == NULL) {
            return;
        }
    }
L_b7:
    sub_140843160((void *)v2 + 632, sub_1407183e0(shadow_2, &shadow_0));
    return;
}
