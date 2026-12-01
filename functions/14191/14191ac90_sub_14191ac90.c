/* sub_14191ac90 @ 0x14191ac90
 * 267 bytes, 12 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14191ad53 sub_14180a360
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255ad34 g_14255ad34 read 4
 * class: class_1420a2590 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_14191ac90(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a2590; /* likely: a class, its layout is in types.h; fields used here: f0x248_64, f0x568_64 */

// 0x14191ac90 sub_14191ac90 (267 bytes)
// likely: the result (heuristic)
uint64_t sub_14191ac90(struct class_1420a2590 *this, void *a2)
{
    uint64_t rax; // = rax at entry
    float v1;
    void *v2, *v4, *v5, *v7, *v10, *v11;
    int32_t v3, v12;
    uint64_t v6, v9;
    int64_t v8, v13;

    v1 = *(float_u *)&g_14255ad34;
    if (!(v1 > 0.0f)) {
        return rax;
    }
    v2 = (void *)this->f0x568_64;
    if (v2 == NULL) {
        return rax;
    }
    v3 = f32_to_i32_trunc(v1);
    if (v3 > 9) {
        rax = (uint32_t)v3;
        return rax;
    }
    v4 = v2 + (int64_t)v3 * 24;
    v5 = v4 + 8;
    v6 = *(uint64_u *)v5;
    v7 = v4 + 16;
    v8 = *(uint64_u *)v7 - v6;
    if ((int32_t)(v8 / 20) < 1) {
        rax = (uint64_t)((int64_t)mulhi_s64((uint64_t)v8, 0x6666666666666667) >> 3) >> 63;
        return rax;
    }
    v9 = 0;
    do {
        v10 = (void *)(v6 + v9 * 20);
        if (*(uint8_t *)(v10 + 16) == 0) {
            v11 = (void *)this->f0x248_64;
            sub_14180a360(a2, v11 + ((uint64_t)*(uint32_u *)v10 << 4), v11 + ((uint64_t)*(uint32_u *)(v10 + 4) << 4), 0xffff00);
        }
        v6 = *(uint64_u *)v5;
        v12 = (uint32_t)v9 + 1;
        v13 = *(uint64_u *)v7 - v6;
        v9 = (uint32_t)v12;
    } while (v12 < (int32_t)(v13 / 20));
    rax = (uint64_t)((int64_t)mulhi_s64((uint64_t)v13, 0x6666666666666667) >> 3) >> 63;
    return rax;
}
