/* class_1420107d0::vf55 @ 0x1413cdc90
 * name: class_1420107d0::vf55 (vtable); C name class_1420107d0__vf55
 * 199 bytes, 15 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413cdca0 sub_1413cc2a0
 *   0x1413cdcb6 sub_1413cc2a0
 *   0x1413cdcc3 sub_1413c6f30
 *   0x1413cdce1 sub_1414598d0
 *   0x1413cdd08 (indirect)
 *   0x1413cdd15 class_142015520::class_142015520
 *   0x1413cdd26 sub_141459d70
 *   0x1413cdd34 (indirect)
 *   0x1413cdd42 sub_14135f700
 * structure: 7 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_1420107d0 (slot 55, introduced; also inherited by 13 classes)
 * vtable slots:
 *   slot 55 of 0x1420107d0 vtable_1420107d0 [code]
 *   slot 55 of 0x142010a78 vtable_142010a78 [code]
 *   slot 55 of 0x142010d80 vtable_142010d80 [code]
 *   slot 55 of 0x142011168 vtable_142011168 [code]
 *   slot 55 of 0x142011a40 vtable_142011a40 [code]
 *   slot 55 of 0x1420133e0 vtable_1420133e0 [code]
 *   slot 55 of 0x1420159c0 vtable_1420159c0 [code]
 *   slot 55 of 0x14201ade0 vtable_14201ade0 [code]
 *   slot 55 of 0x142052058 vtable_142052058 [code]
 *   slot 55 of 0x1420523e0 vtable_1420523e0 [code]
 *   slot 55 of 0x142052d08 vtable_142052d08 [code]
 *   slot 55 of 0x142053880 vtable_142053880 [code]
 *   slot 55 of 0x142053f30 vtable_142053f30 [code]
 *   slot 55 of 0x142070868 vtable_142070868 [code]
 * interface:
 *   signature: void class_1420107d0__vf55(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420107d0; /* likely: a class, its layout is in types.h */

struct s_1413cdc90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1413cdc90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cdc90_32) == 16, "");

struct s_1413cdc90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[41];
    uint8_t f0x29_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cdc90_33) == 42, "");

struct class_142015520; /* likely: a class, its layout is in types.h */

// 0x1413cdc90 class_1420107d0__vf55 (199 bytes)
// likely: that there is no result (heuristic)
void class_1420107d0__vf55(struct class_1420107d0 *this, uint8_t a2)
{
    struct s_1413cdc90_32 *v1;
    struct s_1413cdc90_33 *v2;
    struct class_142015520 *v3, *v5;
    uint64_t v4;
    void *v6;
    struct class_142015520 *v7;

    if (sub_1413cc2a0(this) == 0) {
        return;
    }
    v1 = (struct s_1413cdc90_32 *)sub_1413c6f30(sub_1413cc2a0(this), 3);
    if (v1 != NULL) {
        v2 = (struct s_1413cdc90_33 *)v1->f0x8_64;
        if (v2 != NULL) {
            if (a2 == v2->f0x29_8) {
                return;
            }
            v3 = (struct class_142015520 *)sub_1414598d0(v2, 0, 0);
            v4 = a2;
            v5 = v3;
            goto L_b10;
        }
    }
    if (a2 == 0) {
        return;
    }
    v6 = *(ptr_u *)&g_14251f348;
    v7 = (struct class_142015520 *)VCALL(v6, 10)(v6, 48, 0) /* likely */;
    if (v7 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct class_142015520 *)class_142015520__ctor(v7, 0);
    }
    v4 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    v5 = v3;
L_b10:
    sub_141459d70(v3, v4);
    this->vt->vf56(this, v5) /* likely */;
    if (v5 != NULL) {
        sub_14135f700(v5);
    }
    return;
}
