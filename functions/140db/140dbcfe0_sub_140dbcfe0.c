/* sub_140dbcfe0 @ 0x140dbcfe0
 * 650 bytes, 19 blocks, 155 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dbcff9 sub_140db55e0
 *   0x140dbd05a sub_140db54e0
 *   0x140dbd0ba sub_140db55e0
 *   0x140dbd11a sub_140db53e0
 *   0x140dbd1da memset (import)
 * structure: 13 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e3f268 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140dbcfe0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f268; /* likely: a class, its layout is in types.h; fields used here: f0x1bc_32, f0x1f0_32, f0x214_64, f0x324_32, f0x448_64, f0x450_32, f0x498_64, f0x4a0_32, f0x4e8_64, f0x4f0_32, f0x538_64, f0x540_32 */

// 0x140dbcfe0 sub_140dbcfe0 (650 bytes)
// likely: that there is no result (heuristic)
void sub_140dbcfe0(struct class_141e3f268 *this)
{
    int32_t v1, v2, v3, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v23, v24;
    uint64_t v4, v10, v16, v22, v26, v27, v30, v37;
    void *v25, *v28;
    uint128_t v29, v31, v32, v33, v34, v35, v36;
    uint64_t local_128;
    uint8_t local_118[272];

    sub_140db55e0((void *)this + 1032, 0);
    v1 = this->f0x450_32;
    if (v1 != 0) {
        if (v1 >= 1) {
            v2 = v1;
            v3 = 0;
            do {
                v4 = this->f0x448_64;
                v5 = v3 + 1;
                *(uint32_u *)(((v4 == 0 ? (uint64_t)this + 1088 : 0) | v4) + ((((int64_t)v2 - 1) & v3) << 2)) = 0xffffffff;
                v6 = this->f0x450_32;
                v2 = v6;
                v3 = v5;
            } while (v3 < v2);
        }
    }
    sub_140db54e0((void *)this + 1112, 0);
    v7 = this->f0x4a0_32;
    if (v7 != 0) {
        if (v7 >= 1) {
            v8 = v7;
            v9 = 0;
            do {
                v10 = this->f0x498_64;
                v11 = v9 + 1;
                *(uint32_u *)(((v10 == 0 ? (uint64_t)this + 1168 : 0) | v10) + ((((int64_t)v8 - 1) & v9) << 2)) = 0xffffffff;
                v12 = this->f0x4a0_32;
                v8 = v12;
                v9 = v11;
            } while (v9 < v8);
        }
    }
    sub_140db55e0((void *)this + 1192, 0);
    v13 = this->f0x4f0_32;
    if (v13 != 0) {
        if (v13 >= 1) {
            v14 = v13;
            v15 = 0;
            do {
                v16 = this->f0x4e8_64;
                v17 = v15 + 1;
                *(uint32_u *)(((v16 == 0 ? (uint64_t)this + 1248 : 0) | v16) + ((((int64_t)v14 - 1) & v15) << 2)) = 0xffffffff;
                v18 = this->f0x4f0_32;
                v14 = v18;
                v15 = v17;
            } while (v15 < v14);
        }
    }
    sub_140db53e0((void *)this + 1272, 0);
    v19 = this->f0x540_32;
    if (v19 != 0) {
        if (v19 >= 1) {
            v20 = v19;
            v21 = 0;
            do {
                v22 = this->f0x538_64;
                v23 = v21 + 1;
                *(uint32_u *)(((v22 == 0 ? (uint64_t)this + 1328 : 0) | v22) + ((((int64_t)v20 - 1) & v21) << 2)) = 0xffffffff;
                v24 = this->f0x540_32;
                v20 = v24;
                v21 = v23;
            } while (v21 < v20);
        }
    }
    *(uint128_u *)((void *)this + 396) = 0;
    *(uint128_u *)((void *)this + 448) = 0;
    local_128 = 0;
    *(uint128_u *)((void *)this + 412) = 0;
    *(uint128_u *)((void *)this + 464) = 0;
    *(uint128_u *)((void *)this + 500) = 0;
    *(uint128_u *)((void *)this + 428) = 0;
    this->f0x1bc_32 = 0;
    *(uint128_u *)((void *)this + 480) = 0;
    this->f0x1f0_32 = 0;
    *(uint128_u *)((void *)this + 516) = 0;
    this->f0x214_64 = local_128;
    memset(local_118, 0, 264) /* likely */;
    v25 = (void *)this + 540;
    v26 = (uint64_t)local_118;
    v27 = 2;
    for (;;) {
        v28 = v25 + 128;
        v29 = *(uint128_u *)(v26 + 16);
        v30 = v26 + 128;
        *(uint128_u *)v25 = *(uint128_u *)v26;
        v31 = *(uint128_u *)(v26 + 32);
        *(uint128_u *)(v25 + 16) = v29;
        v32 = *(uint128_u *)(v26 + 48);
        *(uint128_u *)(v25 + 32) = v31;
        v33 = *(uint128_u *)(v26 + 64);
        *(uint128_u *)(v25 + 48) = v32;
        v34 = *(uint128_u *)(v26 + 80);
        *(uint128_u *)(v25 + 64) = v33;
        v35 = *(uint128_u *)(v26 + 96);
        *(uint128_u *)(v25 + 80) = v34;
        v36 = *(uint128_u *)(v26 + 112);
        *(uint128_u *)(v25 + 96) = v35;
        *(uint128_u *)(v25 + 112) = v36;
        v37 = v27 - 1;
        if (v27 != 1) {
            v25 = v28;
            v26 = v30;
            v27 = v37;
        } else {
            break;
        }
    }
    *(uint64_u *)v28 = *(uint64_u *)v30;
    *(uint128_u *)((void *)this + 812) = 0;
    this->f0x324_32 = v37;
    return;
}
