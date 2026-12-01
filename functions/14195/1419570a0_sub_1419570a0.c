/* sub_1419570a0 @ 0x1419570a0
 * 823 bytes, 38 blocks, 227 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419570bc sub_141958360
 *   0x141957178 sub_141955d90
 *   0x14195718c sub_141957410
 *   0x1419571a1 sub_14194cdb0
 *   0x1419571dd sub_1419528a0
 *   0x141957205 sub_141957eb0
 *   0x14195724c sub_1419529f0
 *   0x1419572e6 sub_14196a4a0
 *   0x1419572f4 sub_14194ce50
 *   0x141957389 sub_14194cd70
 *   0x141957393 sub_14194cdd0
 *   0x1419573b1 memset (import)
 * structure: 23 ifs, 0 switches, 7 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420a35a0 g_1420a35a0 read|addr|indexed 4
 * class: class_1420a47f8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_1419570a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a47f8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x1c_8, f0x20_64, f0x28_32, f0x30_64, f0x40_64, f0xf4_32, f0xf8_64, f0x108_64, f0x110_32, f0x12c_32, f0x130_32, f0x138_64, f0x140_64, f0x14c_8 */

struct class_1420a3848; /* likely: a class, its layout is in types.h; fields used here: f0x22b8_64, f0x22c0_32 */

struct s_141955d90_0; /* likely: accessed elsewhere (types.h) */

// 0x1419570a0 sub_1419570a0 (823 bytes)
// likely: the result (heuristic)
int8_t sub_1419570a0(struct class_1420a47f8 *this)
{
    struct class_1420a3848 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v15, v19, v20, v21, v22, v23, v24, v25, v26, v27, v29,
        v30, v33, v35, v36, v37, v38, v39, v40;
    uint64_t v11, v13, v14, v28, v31, v32, v34, v41;
    struct s_141955d90_0 *v12;
    void *v16, *v17, *v18;

    if (this->f0x14c_8 == 0) {
        sub_141958360(this);
    }
    v1 = (struct class_1420a3848 *)this->f0x8_64;
    if (v1->f0x22c0_32 == 0) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)v1->f0x22b8_64;
    }
    v3 = 0;
    v4 = 0;
    for (;;) {
        if (v2 == 0) {
            v5 = v1->f0x22c0_32;
            for (;;) {
                v6 = v3 + 1;
                if (v6 >= v5) goto break_141957196;
                v7 = *(uint32_u *)(v1->f0x22b8_64 + ((uint64_t)v6 << 2));
                if (v7 == 0) {
                    v3 = v6;
                } else {
                    v2 = v7;
                    v3 = v6;
                    v4 = 0;
                    break;
                }
            }
        }
        v8 = *(uint32_u *)(g_1420a35a0 + ((uint64_t)((-v2 & v2) * 0x77cb531) >> 27 << 2));
        v9 = v4 + v8;
        v10 = (v3 << 5) + v9;
        if (v10 == -1) break;
        v11 = ((this->f0x10_32 - 1) & (uint64_t)v10) * 1136 + *(uint64_u *)(this->f0x30_64 + ((uint64_t)v10 >> (this->f0x1c_8 & 0x3f) << 3));
        v12 = *(ptr_u *)(v11 + 24);
        if (v12 != NULL) {
            sub_141955d90(v12, v11 + 48, v11 + 60);
        }
        sub_141957410(this, v11 + 72, v11 + 48, v11 + 60);
        v2 = v2 >> ((uint8_t)v8 & 0x1f) >> 1;
        v4 = v9 + 1;
    }
break_141957196:
    sub_14194cdb0(this->f0x8_64 + 8888);
    if (this->f0x12c_32 * this->f0x130_32 != 0) {
        v13 = 0;
        do {
            if (*(uint8_t *)(v13 + this->f0x140_64) == 0) goto continue_b18;
            v14 = sub_1419528a0((uint64_t)(uint32_t)v13 * 480 + this->f0x138_64);
            if ((uint8_t)v14 == 0) {
                return 0;
            }
        continue_b18:
            v15 = (uint32_t)v13 + 1;
            v13 = v15;
        } while (v15 < this->f0x12c_32 * this->f0x130_32);
    }
    sub_141957eb0(this);
    v16 = (void *)this->f0xf8_64;
    v17 = v16 + ((uint64_t)this->f0xf4_32 << 3);
    if (this->f0xf4_32 != 0) {
        this->f0xf4_32 = 0;
    }
    while (v16 != v17) {
        v18 = v16 + 16;
        sub_1419529f0(*(uint64_u *)v16 * 480 + this->f0x138_64, *(uint64_u *)(v16 + 8));
        v16 = v18;
    }
    v19 = this->f0x110_32;
    if (v19 == 0) {
        v20 = 0;
    } else {
        v21 = *(uint32_u *)this->f0x108_64;
        if (v21 != 0) {
            v22 = v21;
            v23 = 0;
            goto L_b27;
        }
        v20 = 0;
    }
    do {
        v24 = v20 + 1;
        if (v24 >= v19) goto L_b34;
        v25 = *(uint32_u *)(this->f0x108_64 + ((uint64_t)v24 << 2));
        v20 = v24;
    } while (v25 == 0);
    v22 = v25;
    v23 = v24;
L_b27:
    v26 = *(uint32_u *)(g_1420a35a0 + ((uint64_t)((-v22 & v22) * 0x77cb531) >> 27 << 2));
    v27 = (v23 << 5) + v26;
    if (v27 != -1) {
        v28 = v27;
        v29 = v22 >> ((uint8_t)v26 & 0x1f) >> 1;
        v30 = v26 + 1;
        do {
            v31 = (uint32_t)v28;
            v32 = ((this->f0x10_32 - 1) & v31) * 1136 + *(uint64_u *)(this->f0x30_64 + (v31 >> (this->f0x1c_8 & 0x3f) << 3));
            sub_14196a4a0((void *)this + 80, v28);
            v33 = *(uint32_u *)(v32 + 16);
            sub_14194ce50((void *)this + 64, v33);
            v34 = this->f0x40_64 + ((uint64_t)v33 >> 5 << 2);
            *(uint32_u *)v34 = *(uint32_u *)v34 & ~shl32(1, (uint8_t)(v33 & 0x1f));
            *(uint64_u *)(this->f0x20_64 + ((uint64_t)this->f0x28_32 << 3)) = v32;
            this->f0x28_32 = this->f0x28_32 + 1;
            if (v29 != 0) goto continue_b33;
            v35 = this->f0x110_32;
            for (;;) {
                v36 = v23 + 1;
                if (v36 >= v35) goto L_b34;
                v37 = *(uint32_u *)(this->f0x108_64 + ((uint64_t)v36 << 2));
                if (v37 == 0) {
                    v23 = v36;
                } else {
                    v29 = v37;
                    v23 = v36;
                    v30 = 0;
                    break;
                }
            }
        continue_b33:
            v38 = *(uint32_u *)(g_1420a35a0 + ((uint64_t)((-v29 & v29) * 0x77cb531) >> 27 << 2));
            v39 = v30 + v38;
            v40 = (v23 << 5) + v39;
            v28 = v40;
            v29 = v29 >> ((uint8_t)v38 & 0x1f) >> 1;
            v30 = v39 + 1;
        } while (v40 != -1);
    }
L_b34:
    v41 = sub_14194cd70((void *)this + 64);
    sub_14194cdd0((void *)this + 264, (uint32_t)v41);
    memset(this->f0x140_64, 0, this->f0x12c_32 * this->f0x130_32) /* likely */;
    return 1;
}
