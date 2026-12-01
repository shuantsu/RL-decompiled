/* sub_140545c00 @ 0x140545c00
 * 321 bytes, 10 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140545c42 (indirect)
 *   0x140545c69 (indirect)
 *   0x140545c9b (indirect)
 *   0x140545cc6 (indirect)
 *   0x140545cea (indirect)
 *   0x140545cf3 (indirect)
 *   0x140545d0f (indirect)
 *   0x140545d26 sub_14050a9c0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424fb470 g_1424fb470 read 8
 * interface:
 *   signature: void sub_140545c00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140545c00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140545c00_1) == 48, "");

struct class_141c4b790; /* likely: a class, its layout is in types.h */

// 0x140545c00 sub_140545c00 (321 bytes)
// likely: that there is no result (heuristic)
void sub_140545c00(void *a1, struct s_140545c00_1 *a2)
{
    void *v1, *v4, *v7, *v9, *v10, *v17;
    uint64_t v2, v3, v5, v8, v11;
    uint32_t v6, v12, v16;
    uint128_t v13;
    struct class_141c4b790 *v14;
    int32_t v15, v18;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    shadow_3 = 0;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &shadow_3) /* likely */;
    v4 = (void *)a2->f0x28_64;
    shadow_0 = 0;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    v6 = shadow_0;
    shadow_1 = 0;
    shadow_0 = v6 != 0;
    v7 = (void *)a2->f0x28_64;
    v8 = *(uint8_t *)v7;
    a2->f0x28_64 = (uint64_t)v7 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v8 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v9 = (void *)a2->f0x28_64;
    v10 = v9 + 1;
    a2->f0x28_64 = (uint64_t)v10;
    if (*(uint8_t *)v10 == 65) {
        v11 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v9 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v11, a2, 0) /* likely */;
    }
    v12 = shadow_1;
    v13 = shadow_3;
    if (shadow_0 != 0) {
        v14 = *(ptr_u *)&g_1424fb470;
        v14->vt->vf7__purecall(v14, 30) /* likely */;
    }
    v15 = (uint32_t)VCALL(a1, 137)(a1) /* likely */;
    if (v15 < 1) {
        return;
    }
    v16 = 0;
    do {
        v17 = (void *)VCALL(a1, 168)(a1, v16) /* likely */;
        if (v17 != NULL) {
            sub_14050a9c0(v17, 0, 0, v13, v12);
        }
        v18 = v16 + 1;
        v16 = v18;
    } while ((int32_t)v16 < v15);
    return;
}
