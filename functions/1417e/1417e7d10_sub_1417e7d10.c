/* sub_1417e7d10 @ 0x1417e7d10
 * source (likely, from 3 reporter calls): ..\..\Core\Common\src\Scene.cpp
 * 726 bytes, 30 blocks, 187 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417e7d75 sub_14174ee30
 *   0x1417e7d7f sub_14174ee30
 *   0x1417e7d89 sub_141753c30
 *   0x1417e7dc6 sub_141753c30
 *   0x1417e7e1a sub_141862600
 *   0x1417e7e40 sub_14174ee30
 *   0x1417e7e6b sub_141748260
 *   0x1417e7e7d sub_141862630
 *   0x1417e7ea3 sub_14174ee30
 *   0x1417e7ece sub_141748260
 *   0x1417e7f0a sub_1418591a0
 *   0x1417e7f16 sub_141859210
 *   0x1417e7f22 sub_141859250
 *   0x1417e7f34 sub_1418a7990
 *   0x1417e7f60 sub_141748260
 * structure: 15 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14207fea8 "..\\..\\Core\\Common\\src\\Scene.cpp"
 *   0x14207ffd8 "Fluid shape update task could not be created."
 *   0x142080008 "Fluid dynamics update task could not be created."
 *   0x142080040 "Fluid shape update task did not succeed. Error code: %i."
 * class: class_14207d4d0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_1417e7d10(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x1c8_64, f0x1d0_64, f0x1e0_64, f0x1e8_64, f0x1f0_64, f0x1f8_64, f0x200_64, f0x208_64, f0x210_64, f0x218_64, f0x220_64, f0x68c_32 */

struct s_1417e7d10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[140];
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e7d10_32) == 144, "");

struct s_1417e7d10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[140];
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e7d10_33) == 144, "");

struct s_1418a7990_0; /* likely: accessed elsewhere (types.h) */

// 0x1417e7d10 sub_1417e7d10 (726 bytes)
// likely: the result (heuristic)
uint64_t sub_1417e7d10(struct class_14207d4d0 *this)
{
    uint32_t v1, v8, v10, v12, v14, v17, v19, v27;
    uint64_t v2, v3, v4, v5, v7, v9, v11, v13, v20, v22, v24, v26;
    int64_t v6, v15, v16;
    void *v18, *v21, *v23, *v25;

    this->f0x200_64 = this->f0x1f8_64;
    this->f0x218_64 = this->f0x210_64;
    this->f0x1e8_64 = this->f0x1e0_64;
    v1 = (uint32_t)((this->f0x1d0_64 - this->f0x1c8_64) >> 3);
    sub_14174ee30((void *)this + 504, v1);
    sub_14174ee30((void *)this + 528, v1);
    sub_141753c30((void *)this + 480, v1);
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(uint64_u *)(v2 + this->f0x1c8_64);
            v5 = this->f0x1e8_64;
            if (this->f0x1f0_64 <= v5) {
                sub_141753c30((void *)this + 480, (uint32_t)(((int64_t)(v5 - this->f0x1e0_64) >> 3 << 1) + 2));
            }
            *(uint64_u *)this->f0x1e8_64 = v4;
            this->f0x1e8_64 = this->f0x1e8_64 + 8;
            v2 = v2 + 8;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    v6 = this->f0x1e8_64 - this->f0x1e0_64;
    if ((uint32_t)((uint64_t)v6 >> 3) == 0) {
        v7 = v6 >> 3;
    } else {
        v8 = 0;
        do {
            v9 = (uint64_t)v8 << 3;
            v10 = (uint32_t)sub_141862600(*(uint32_u *)(*(uint64_u *)(v9 + this->f0x1e0_64) + 140));
            if (v10 == 0) {
                sub_141748260(4, "..\\..\\Core\\Common\\src\\Scene.cpp", 2242, 0, "Fluid shape update task could not be created.");
            } else {
                v11 = this->f0x200_64;
                if (this->f0x208_64 <= v11) {
                    sub_14174ee30((void *)this + 504, (uint32_t)(((int64_t)(v11 - this->f0x1f8_64) >> 2 << 1) + 2));
                }
                *(uint32_u *)this->f0x200_64 = v10;
                this->f0x200_64 = this->f0x200_64 + 4;
            }
            v12 = (uint32_t)sub_141862630(*(uint32_u *)(*(uint64_u *)(v9 + this->f0x1e0_64) + 140));
            if (v12 == 0) {
                sub_141748260(4, "..\\..\\Core\\Common\\src\\Scene.cpp", 2248, 0, "Fluid dynamics update task could not be created.");
            } else {
                v13 = this->f0x218_64;
                if (this->f0x220_64 <= v13) {
                    sub_14174ee30((void *)this + 528, (uint32_t)(((int64_t)(v13 - this->f0x210_64) >> 2 << 1) + 2));
                }
                *(uint32_u *)this->f0x218_64 = v12;
                this->f0x218_64 = this->f0x218_64 + 4;
            }
            v14 = v8 + 1;
            v15 = this->f0x1e8_64 - this->f0x1e0_64;
            v8 = v14;
        } while (v8 < (uint32_t)((uint64_t)v15 >> 3));
        v7 = v15 >> 3;
    }
    v16 = this->f0x200_64 - this->f0x1f8_64;
    if ((uint32_t)((uint64_t)v16 >> 2) == 0) {
        return v7;
    }
    v17 = v16 >> 2;
    do {
        v18 = (void *)this->f0x1f8_64;
        v19 = (uint32_t)sub_1418591a0(v18, v17, __noarg, __noarg);
        v20 = (uint64_t)v19 << 2;
        v21 = v18 + v20;
        v22 = sub_141859210(*(uint32_u *)v21);
        sub_141859250(*(uint32_u *)v21);
        if ((uint32_t)v22 != 2) {
            sub_141748260(4, "..\\..\\Core\\Common\\src\\Scene.cpp", 2268, 0, "Fluid shape update task did not succeed. Error code: %i.", (uint32_t)v22) /* likely */;
            if (this->f0x68c_32 == 0) {
                this->f0x68c_32 = v22;
            }
        } else {
            sub_1418a7990(*(uint64_u *)(this->f0x1e0_64 + ((uint64_t)v19 << 3)));
        }
        v23 = (void *)this->f0x200_64;
        v24 = this->f0x1f8_64;
        if (v19 != (uint32_t)(((uint64_t)v23 - v24) >> 2) - 1) {
            *(uint32_u *)(v24 + v20) = *(uint32_u *)(v23 - 4);
        }
        this->f0x200_64 = this->f0x200_64 - 4;
        v25 = (void *)this->f0x1e8_64;
        v26 = this->f0x1e0_64;
        v27 = (uint32_t)(((uint64_t)v25 - v26) >> 3) - 1;
        if (v19 == v27) {
            v7 = v27;
        } else {
            v7 = *(uint64_u *)(v25 - 8);
            *(uint64_u *)(v26 + ((uint64_t)v19 << 3)) = v7;
        }
        this->f0x1e8_64 = this->f0x1e8_64 - 8;
        v17 = v17 - 1;
    } while (v17 != 0);
    return v7;
}
