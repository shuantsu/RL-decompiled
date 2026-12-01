/* sub_1419625b0 @ 0x1419625b0
 * source (likely, from 6 reporter calls): D:\depot\ProjectX\BC2\UE3\Development\External\PhysX\LowLevel\common\include\utils\PxcArray.h:438-445
 * 853 bytes, 34 blocks, 226 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419626fd (indirect)
 *   0x141962728 sub_1417dc5f0
 *   0x14196273f memcpy (import)
 *   0x141962755 sub_1417dc600
 *   0x1419627ce sub_141936a50
 *   0x141962808 sub_1417dc5f0
 *   0x14196281f memcpy (import)
 *   0x141962835 sub_1417dc600
 *   0x141962855 (indirect)
 *   0x141962880 sub_1417dc5f0
 *   0x141962897 memcpy (import)
 *   0x1419628ad sub_1417dc600
 * structure: 19 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420a3b40 "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\PhysX\\LowLeve..."
 * class: class_1420a52f0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_1419625b0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a52f0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x28_64, f0x30_32, f0x34_32, f0x38_64, f0x40_32, f0x44_32, f0x48_32, f0x4c_32, f0x50_64, f0xa0_64 */

struct s_1419625b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint16_t f0x38_16;
    uint16_t f0x3a_16;
    uint16_t f0x3c_16;
    uint8_t _pad_0x3e[2];
    uint64_t f0x40_64; /* struct s_1419625b0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419625b0_32) == 72, "");

struct s_1419625b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141962a80_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419625b0_33) == 16, "");

struct s_141962a80_2; /* likely: accessed elsewhere (types.h) */

struct s_1419625b0_34 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419625b0_34) == 8, "");

// 0x1419625b0 sub_1419625b0 (853 bytes)
// likely: the result (heuristic)
uint64_t sub_1419625b0(struct class_1420a52f0 *this)
{
    uint32_t v1, v2, v10, v16, v18, v20, v22, v23, v28, v33, v34, v37, v38;
    uint64_t v3, v4, v17, v21, v24, v25, v27, v30, v31, v35, v36, v39;
    struct s_1419625b0_32 *v5;
    uint16_t v6, v8, v9, v11, v12, v14;
    struct s_141962a80_2 *v7, *v26;
    struct s_1419625b0_34 *v13, *v15;
    void *v19, *v29, *v32;

    v1 = this->f0x34_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = this->f0x28_64;
            v5 = *(ptr_u *)(v4 + ((uint64_t)v2 << 3));
            v6 = v5->f0x3c_16;
            v7 = *(ptr_u *)(this->f0xa0_64 + 8);
            v8 = v5->f0x3a_16;
            v9 = v5->f0x38_16;
            v10 = (uint32_t)v8 * 101;
            v11 = ((uint16_t)v10 - v6 * 273 + v9) & 0x3ff;
            v12 = v11;
            v13 = (void *)v7 + (uint64_t)v11 * 10;
            if (v13->f0x6_16 != 0xffff) {
                while (v9 != v13->f0x0_16 || v8 != v13->f0x2_16 || v6 != v13->f0x4_16) {
                    v14 = (v12 + 1) & 0x3ff;
                    v12 = v14;
                    v13 = (void *)v7 + (uint64_t)v14 * 10;
                    if (v13->f0x6_16 == 0xffff) break;
                }
            }
            v15 = v13->f0x6_16 != 0xffff ? v13 : NULL;
            if (v15 == NULL) {
                this->f0x4c_32 = this->f0x4c_32 + 1;
                v16 = this->f0x34_32;
                if (v16 == 0) {
                    v17 = v16;
                    v4 = v9;
                } else {
                    v18 = 0;
                    for (;;) {
                        v17 = v18;
                        v19 = (void *)(v4 + (v17 << 3));
                        if (*(uint64_u *)v19 == (uint64_t)v5) break;
                        v20 = v18 + 1;
                        if (v20 >= v16) {
                            v17 = v16;
                            v4 = v9;
                            goto L_b16;
                        }
                        v18 = v20;
                    }
                    this->f0x34_32 = this->f0x34_32 - 1;
                    *(uint64_u *)v19 = *(uint64_u *)(v4 + ((uint64_t)this->f0x34_32 << 3));
                }
            L_b16:
                v21 = VCALL(v5, 7)(v5, v17, v4) /* likely */;
                v22 = this->f0x40_32;
                if (v22 <= this->f0x44_32) {
                    v23 = ((uint64_t)v22 << 1) + 1;
                    if (v22 < v23) {
                        v24 = sub_1417dc5f0((uint64_t)v23 << 2, "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\PhysX\\LowLevel\\common\\include\\utils\\PxcArray.h", 438) /* likely */;
                        memcpy(v24, this->f0x38_64, (uint64_t)this->f0x44_32 << 2) /* likely */;
                        sub_1417dc600();
                        this->f0x38_64 = v24;
                        this->f0x40_32 = v23;
                    }
                }
                *(uint32_u *)(this->f0x38_64 + ((uint64_t)this->f0x44_32 << 2)) = v21;
                this->f0x44_32 = this->f0x44_32 + 1;
            } else {
                v5->f0x40_64 = (uint64_t)v15;
                v25 = this->f0x50_64 + ((uint64_t)v12 >> 5 << 2);
                *(uint32_u *)v25 = *(uint32_u *)v25 | shl32(1, (uint8_t)((uint32_t)v12 & 0x1f));
                v2 = v2 + 1;
            }
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    v26 = *(ptr_u *)(this->f0xa0_64 + 8);
    v27 = 0;
    v28 = 1;
    v29 = (void *)v26 + 6;
    v30 = 1024;
    v31 = 0;
    do {
        v32 = (void *)this->f0x50_64;
        if ((*(uint32_u *)(v32 + (v27 >> 5 << 2)) & v28) != 0) goto continue_b32;
        if (*(uint16_u *)v29 == 0xffff) {
            v32 = (void *)0xffff;
            goto continue_b32;
        }
        v32 = (void *)sub_141936a50(this->f0x8_64, this, v26);
        if (v32 == NULL) goto continue_b32;
        this->f0x48_32 = this->f0x48_32 + 1;
        v33 = this->f0x30_32;
        if (v33 <= this->f0x34_32) {
            v34 = ((uint64_t)v33 << 1) + 1;
            if (v33 < v34) {
                v35 = sub_1417dc5f0((uint64_t)v34 << 3, "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\PhysX\\LowLevel\\common\\include\\utils\\PxcArray.h", 438) /* likely */;
                memcpy(v35, this->f0x28_64, (uint64_t)this->f0x34_32 << 3) /* likely */;
                sub_1417dc600();
                this->f0x28_64 = v35;
                this->f0x30_32 = v34;
            }
        }
        *(ptr_u *)(this->f0x28_64 + ((uint64_t)this->f0x34_32 << 3)) = v32;
        this->f0x34_32 = this->f0x34_32 + 1;
        v36 = VCALL(v32, 7)(v32) /* likely */;
        v37 = this->f0x40_32;
        if (v37 <= this->f0x44_32) {
            v38 = ((uint64_t)v37 << 1) + 1;
            if (v37 < v38) {
                v39 = sub_1417dc5f0((uint64_t)v38 << 2, "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\PhysX\\LowLevel\\common\\include\\utils\\PxcArray.h", 438) /* likely */;
                memcpy(v39, this->f0x38_64, (uint64_t)this->f0x44_32 << 2) /* likely */;
                sub_1417dc600();
                this->f0x38_64 = v39;
                this->f0x40_32 = v38;
            }
        }
        v32 = (void *)this->f0x38_64;
        *(uint32_u *)(v32 + ((uint64_t)this->f0x44_32 << 2)) = v36;
        this->f0x44_32 = this->f0x44_32 + 1;
        v27 = v31;
    continue_b32:
        v27 = v27 + 1;
        v28 = rol32(v28, 1);
        v29 = v29 + 10;
        v26 = (void *)v26 + 10;
        v30 = v30 - 1;
        v31 = v27;
    } while (v30 != 0);
    return (uint64_t)v32;
}
