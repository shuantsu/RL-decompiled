/* sub_1417d6b90 @ 0x1417d6b90
 * 250 bytes, 17 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417d6bbb (indirect)
 *   0x1417d6bd5 (indirect)
 *   0x1417d6bf0 (indirect)
 *   0x1417d6c0b (indirect)
 *   0x1417d6c26 (indirect)
 *   0x1417d6c41 (indirect)
 *   0x1417d6c5c (indirect)
 *   0x1417d6c77 (indirect)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: void sub_1417d6b90(i64 a0@rcx, i64 a1@rdx (unused, likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cfa1e0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64 */

// 0x1417d6b90 sub_1417d6b90 (250 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void sub_1417d6b90(struct class_141cfa1e0 *a1, uint64_t a2, void *a3, uint64_t a4)
{
    uint64_t v1, v3, v5, v7, v9, v11, v13, v15;
    void *v2, *v4, *v6, *v8, *v10, *v12, *v14, *v16;

    v1 = (uint64_t)a1->vt;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1425578d0;
        VCALL(v2, 5)(v2, v1, a3, a4, 0xfffffffffffffffe) /* likely */;
        a1->vt = (void *)0;
    }
    v3 = a1->f0x8_64;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_1425578d0;
        VCALL(v4, 5)(v4, v3) /* likely */;
        a1->f0x8_64 = 0;
    }
    v5 = a1->f0x10_64;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_1425578d0;
        VCALL(v6, 5)(v6, v5) /* likely */;
        a1->f0x10_64 = 0;
    }
    v7 = a1->f0x18_64;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_1425578d0;
        VCALL(v8, 5)(v8, v7) /* likely */;
        a1->f0x18_64 = 0;
    }
    v9 = a1->f0x20_64;
    if (v9 != 0) {
        v10 = *(ptr_u *)&g_1425578d0;
        VCALL(v10, 5)(v10, v9) /* likely */;
        a1->f0x20_64 = 0;
    }
    v11 = a1->f0x28_64;
    if (v11 != 0) {
        v12 = *(ptr_u *)&g_1425578d0;
        VCALL(v12, 5)(v12, v11) /* likely */;
        a1->f0x28_64 = 0;
    }
    v13 = a1->f0x30_64;
    if (v13 != 0) {
        v14 = *(ptr_u *)&g_1425578d0;
        VCALL(v14, 5)(v14, v13) /* likely */;
        a1->f0x30_64 = 0;
    }
    v15 = a1->f0x38_64;
    if (v15 != 0) {
        v16 = *(ptr_u *)&g_1425578d0;
        VCALL(v16, 5)(v16, v15) /* likely */;
        a1->f0x38_64 = 0;
    }
    return;
}
