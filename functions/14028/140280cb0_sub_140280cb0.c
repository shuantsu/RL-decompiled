/* sub_140280cb0 @ 0x140280cb0
 * 634 bytes, 25 blocks, 173 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140280ce3 sub_14027bd10
 *   0x140280cf9 sub_14027bd10
 *   0x140280d5a sub_140280390
 *   0x140280d74 sub_1402801f0
 *   0x140280d8f sub_140280500
 *   0x140280da9 sub_140280050
 *   0x140280e03 sub_140280390
 *   0x140280e20 sub_1402801f0
 *   0x140280e3d sub_140280500
 *   0x140280e5a sub_140280050
 *   0x140280eb4 sub_140280390
 *   0x140280ed1 sub_1402801f0
 *   0x140280eee sub_140280500
 *   0x140280f0b sub_140280050
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a60a38 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140280cb0(i64 a0@rcx, i16 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14027bd10_2; /* likely: accessed elsewhere (types.h) */

struct class_141a60a38; /* likely: a class, its layout is in types.h; fields used here: f0x48_64, f0x58_64, f0x60_64, f0x68_64 */

// 0x140280cb0 sub_140280cb0 (634 bytes)
// likely: that there is no result (heuristic)
void sub_140280cb0(struct class_141a60a38 *this, uint16_t a2, struct s_14027bd10_2 *a3, struct s_14027bd10_2 *a4, uint64_t a5)
{
    uint64_t v1, v7, v9, v19, v29;
    void *v2, *v4, *v13, *v15, *v23, *v25;
    uint16_t v3, v5, v6, v11, v14, v16, v17, v21, v24, v26, v27, v31;
    int32_t v8, v12, v18, v22, v28, v32;
    uint32_t v10, v20, v30;
    uint16_t local_38;
    uint16_t local_36;
    uint16_t local_34;
    uint16_t shadow_0; // in the caller's frame: entry sp + 8
    uint16_t shadow_0_2; // in the caller's frame: entry sp + 10
    uint16_t shadow_0_4; // in the caller's frame: entry sp + 12

    v1 = (uint64_t)a2 * 96 + this->f0x48_64;
    sub_14027bd10(this, &shadow_0, a3, 0);
    sub_14027bd10(this, &local_38, a4, 1);
    v2 = (void *)this->f0x58_64;
    v3 = *(uint16_u *)(v1 + 64);
    v4 = v2 + ((uint64_t)v3 << 2);
    v5 = *(uint16_u *)(v1 + 70);
    v6 = shadow_0;
    v7 = a5;
    v8 = v6 - (uint32_t)*(uint16_u *)v4;
    v9 = (uint64_t)v5 << 2;
    v10 = *(uint16_u *)(v2 + v9);
    v11 = local_38;
    *(uint16_u *)v4 = v6;
    v12 = v11 - v10;
    *(uint16_u *)(this->f0x58_64 + v9) = v11;
    if (v8 <= -1) {
        sub_140280390(this, 0, v3, v7, 1);
    }
    if (v12 >= 1) {
        sub_1402801f0(this, 0, v5, __noarg, 1);
    }
    if (v8 >= 1) {
        sub_140280500(this, 0, v3, v7, 1) /* likely */;
    }
    if (v12 <= -1) {
        sub_140280050(this, 0, v5, v7, 1) /* likely */;
    }
    v13 = (void *)this->f0x60_64;
    v14 = *(uint16_u *)(v1 + 66);
    v15 = v13 + ((uint64_t)v14 << 2);
    v16 = *(uint16_u *)(v1 + 72);
    v17 = shadow_0_2;
    v18 = v17 - (uint32_t)*(uint16_u *)v15;
    v19 = (uint64_t)v16 << 2;
    v20 = *(uint16_u *)(v13 + v19);
    v21 = local_36;
    *(uint16_u *)v15 = v17;
    v22 = v21 - v20;
    *(uint16_u *)(this->f0x60_64 + v19) = v21;
    if (v18 <= -1) {
        sub_140280390(this, 1, v14, v7, 1);
    }
    if (v22 >= 1) {
        sub_1402801f0(this, 1, v16, __noarg, 1);
    }
    if (v18 >= 1) {
        sub_140280500(this, 1, v14, v7, 1) /* likely */;
    }
    if (v22 <= -1) {
        sub_140280050(this, 1, v16, v7, 1) /* likely */;
    }
    v23 = (void *)this->f0x68_64;
    v24 = *(uint16_u *)(v1 + 68);
    v25 = v23 + ((uint64_t)v24 << 2);
    v26 = *(uint16_u *)(v1 + 74);
    v27 = shadow_0_4;
    v28 = v27 - (uint32_t)*(uint16_u *)v25;
    v29 = (uint64_t)v26 << 2;
    v30 = *(uint16_u *)(v23 + v29);
    v31 = local_34;
    *(uint16_u *)v25 = v27;
    v32 = v31 - v30;
    *(uint16_u *)(this->f0x68_64 + v29) = v31;
    if (v28 <= -1) {
        sub_140280390(this, 2, v24, v7, 1);
    }
    if (v32 >= 1) {
        sub_1402801f0(this, 2, v26, __noarg, 1);
    }
    if (v28 >= 1) {
        sub_140280500(this, 2, v24, v7, 1) /* likely */;
    }
    if (v32 <= -1) {
        sub_140280050(this, 2, v26, v7, 1) /* likely */;
    }
    return;
}
