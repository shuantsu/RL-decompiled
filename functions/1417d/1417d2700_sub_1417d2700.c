/* sub_1417d2700 @ 0x1417d2700
 * 717 bytes, 26 blocks, 155 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417d2734 sub_14180a470
 *   0x1417d2748 (indirect)
 *   0x1417d279a sub_1418202e0
 *   0x1417d27b8 (indirect)
 *   0x1417d2833 (indirect)
 *   0x1417d2858 sub_14180ace0
 *   0x1417d2867 (indirect)
 *   0x1417d2886 (indirect)
 *   0x1417d2896 (indirect)
 *   0x1417d28a2 (indirect)
 *   0x1417d28ac (indirect)
 *   0x1417d28e6 sub_14182eca0
 *   0x1417d291a sub_141833d40
 *   0x1417d2956 sub_14183b910
 *   0x1417d298a sub_14181b150
 *   0x1417d29af __security_check_cookie
 * structure: 15 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x14255ab80 g_14255ab80 read 8
 * class: class_14207a490 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1417d2700(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x470_64, f0x478_64, f0x508_64, f0x510_64, f0x520_64, f0x528_64, f0x538_64, f0x540_64, f0x560_64, f0x568_64, f0x628_64 */

struct class_142075960; /* likely: a class, its layout is in types.h */

struct s_14182eca0_0; /* likely: accessed elsewhere (types.h) */

struct s_141833d40_0; /* likely: accessed elsewhere (types.h) */

struct s_14183b910_0; /* likely: accessed elsewhere (types.h) */

struct s_14181b150_0; /* likely: accessed elsewhere (types.h) */

// 0x1417d2700 sub_1417d2700 (717 bytes)
// likely: that there is no result (heuristic)
void sub_1417d2700(struct class_14207a490 *this)
{
    void *v1, *v3, *v9, *v10, *v11, *v12, *v15, *v18, *v21;
    struct class_142075960 *v2;
    uint32_t v4, v8, v13, v16, v19, v23;
    uint64_t v5, v14, v17, v20;
    struct class_142075960 *v6;
    struct class_142075960 *v7;
    int64_t v22;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint64_t local_68;
    uint32_t local_60;
    uint128_t local_58;
    uint128_t local_48;
    uint32_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;

    v1 = (void *)this + 1176;
    sub_14180a470(v1);
    v2 = *(ptr_u *)&g_14255ab80;
    if (!f32_lessgreater(as_f32((uint32_t)v2->vt->vf3(v2, 9) /* likely */), 0.0f)) {
        return;
    }
    v3 = (void *)this->f0x470_64;
    v4 = (uint32_t)((this->f0x478_64 - this->f0x470_64) >> 3);
    if (v4 != 0) {
        v5 = v4;
        do {
            sub_1418202e0(*(uint64_u *)v3 + 40, v1);
            v3 = v3 + 8;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    v6 = *(ptr_u *)&g_14255ab80;
    if (f32_lessgreater(as_f32((uint32_t)v6->vt->vf3(v6, 10) /* likely */), 0.0f)) {
        v7 = *(ptr_u *)&g_14255ab80;
        local_58 = 0x3f800000;
        local_38 = 0x3f800000;
        local_48 = 0x3f800000;
        local_68 = 0;
        local_60 = 0;
        local_78 = 0x3f800000;
        local_74 = 0x3f800000;
        local_70 = 0x3f800000;
        local_30 = 0xffff0000;
        local_2c = 0xff00ff00;
        local_28 = 0xff0000ff;
        v8 = (uint32_t)v7->vt->vf3(v7, 10) /* likely */;
        sub_14180ace0(v1, &local_68, &local_58, &local_78, v8, &local_30);
    }
    v9 = (void *)this->f0x628_64;
    v10 = (void *)VCALL(v9, 32)(v9) /* likely */;
    while (v10 != NULL) {
        if (((uint8_t)VCALL(v10, 30)(v10) /* likely */ & 2) != 0) {
            v11 = (void *)VCALL(v10, 13)(v10) /* likely */;
            VCALL(v11, 2)(v11, v1) /* likely */;
        }
        v10 = (void *)VCALL(v10, 33)(v10) /* likely */;
    }
    v12 = (void *)this->f0x508_64;
    v13 = (uint32_t)((this->f0x510_64 - this->f0x508_64) >> 3);
    if (v13 != 0) {
        v14 = v13;
        do {
            sub_14182eca0(*(uint64_u *)v12, v1) /* likely */;
            v12 = v12 + 8;
            v14 = v14 - 1;
        } while (v14 != 0);
    }
    v15 = (void *)this->f0x520_64;
    v16 = (uint32_t)((this->f0x528_64 - this->f0x520_64) >> 3);
    if (v16 != 0) {
        v17 = v16;
        do {
            sub_141833d40(*(uint64_u *)v15, v1) /* likely */;
            v15 = v15 + 8;
            v17 = v17 - 1;
        } while (v17 != 0);
    }
    v18 = (void *)this->f0x538_64;
    v19 = (uint32_t)((this->f0x540_64 - this->f0x538_64) >> 3);
    if (v19 != 0) {
        v20 = v19;
        do {
            sub_14183b910(*(uint64_u *)v18, v1) /* likely */;
            v18 = v18 + 8;
            v20 = v20 - 1;
        } while (v20 != 0);
    }
    v21 = (void *)this->f0x560_64;
    v22 = this->f0x568_64 - (uint64_t)v21;
    if ((uint32_t)((uint64_t)v22 >> 3) != 0) {
        v23 = v22 >> 3;
        do {
            sub_14181b150(*(uint64_u *)v21, v1);
            v21 = v21 + 8;
            v23 = v23 - 1;
        } while (v23 != 0);
    }
    return;
}
