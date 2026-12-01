/* class_141c7cfc0::class_141c7cfc0 @ 0x1406d2260
 * name: class_141c7cfc0::class_141c7cfc0 (vtable); C name class_141c7cfc0__ctor
 * 655 bytes, 22 blocks, 165 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406d2280 class_141c7cda0::class_141c7cda0
 *   0x1406d22e4 sub_1402d7bd0
 *   0x1406d230d sub_140324c10
 *   0x1406d2332 memset (import)
 *   0x1406d242f sub_1402d7bd0
 *   0x1406d2450 sub_140324c10
 * structure: 11 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c7cfc0 g_141c7cfc0 stored
 * constructor candidate of class_141c7cfc0 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141c7cfc0__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c7c760; /* likely: a class, its layout is in types.h; fields used here: f0x310_64, f0x330_64 */

struct class_141c7cfc0; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x178_64, f0x180_32, f0x184_32, f0x188_64, f0x198_64 */

struct s_1406d2260_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d2260_32) == 104, "");

struct s_1406d2260_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint32_t f0x130_32;
    uint8_t _pad_0x134[100];
    uint64_t f0x198_64; /* pointer */
    uint32_t f0x1a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d2260_33) == 420, "");

// 0x1406d2260 class_141c7cfc0__ctor (655 bytes)
// likely: the result (heuristic)
struct class_141c7cfc0 *class_141c7cfc0__ctor(struct class_141c7cfc0 *this, struct class_141c7c760 *a2)
{
    struct s_1406d2260_33 *v1;
    int32_t v2, v3, v4, v5, v6, v11, v14, v20, v21, v22, v27, v33, v34, v36;
    uint64_t v7, v8, v9, v10, v12, v13, v15, v29, v30, v31, v37, v38;
    void *v16, *v25, *v32, *v35;
    uint32_t v17, v18, v23, v28, v39, v40;
    int64_t v19, v24, v26;
    uint8_t local_68[8];

    class_141c7cda0__ctor((struct class_141c7cda0 *)this, a2);
    this->vt = (void *)&g_141c7cfc0;
    this->f0x198_64 = a2->f0x330_64;
    this->f0x90_32 = this->f0x90_32 | 0x20;
    v1 = *(ptr_u *)*(uint64_u *)(this->f0x188_64 + 96);
    v2 = v1->f0x1a0_32;
    v3 = this->f0x180_32;
    v4 = v2 + v3;
    this->f0x180_32 = v4;
    v5 = this->f0x184_32;
    if (v4 > v5) {
        v6 = (uint32_t)sub_1402d7bd0((uint32_t)v4, (uint32_t)v5, 16);
        this->f0x184_32 = v6;
        v7 = this->f0x178_64;
        if (v7 != 0 || v6 >= 1) {
            this->f0x178_64 = sub_140324c10(v7, (uint32_t)(v6 << 4), 8) /* likely */;
        }
    }
    memset(((int64_t)v3 << 4) + this->f0x178_64, 0, (int64_t)v2 << 4) /* likely */;
    if ((int32_t)v1->f0x1a0_32 < 1) {
        return this;
    }
    v8 = 0;
    v9 = 0;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    v13 = 0;
    v14 = 0;
    do {
        v15 = v1->f0x198_64 + v8;
        v16 = (void *)(v15 + 64);
        v17 = *(uint32_u *)v16;
        v18 = (int32_t)mulhi_s32(v17 - 1, 0x1b4e81b5) >> 3;
        if ((int32_t)((v18 >> 31) + 1 + v18) < 1) goto continue_b20;
        v19 = 0;
        v20 = 75;
        v21 = v17;
        v22 = 0;
        do {
            v23 = v1->f0x130_32;
            *(uint32_u *)local_68 = v23;
            *(uint32_u *)&local_68[4] = 0;
            v24 = v20 <= v21 ? v20 : v21;
            if (v19 < v24) {
                v25 = (void *)a2->f0x310_64;
                v26 = v19;
                v27 = v23;
                v28 = 0;
                do {
                    if (*(uint8_t *)(v25 + v26) != 0) {
                        v29 = *(uint64_u *)(*(uint64_u *)(v15 + 56) + (v26 << 3));
                        v30 = v29 >> 32;
                        v27 = v27 <= (int32_t)v9 ? (uint32_t)v27 : (uint32_t)v9;
                        v28 = v28 + (uint32_t)(v29 >> 32);
                        v9 = (uint32_t)((uint32_t)(v30 + v9) + (v30 << 1));
                    }
                    v26 = v26 + 1;
                } while (v26 < v24);
                *(uint32_u *)local_68 = v27;
                *(uint32_u *)&local_68[4] = v28;
            }
            v31 = v10 + this->f0x178_64;
            v32 = (void *)(v31 + 8);
            v33 = *(uint32_u *)v32;
            v34 = v33 + 1;
            *(uint32_u *)v32 = v34;
            v35 = (void *)(v31 + 12);
            v36 = *(uint32_u *)v35;
            if (v34 <= v36) goto continue_b18;
            v37 = sub_1402d7bd0((uint32_t)v34, (uint32_t)v36, 8);
            *(uint32_u *)v35 = v37;
            v38 = *(uint64_u *)v31;
            if (v38 != 0 || (int32_t)v37 >= 1) {
                *(uint64_u *)v31 = sub_140324c10(v38, (uint32_t)(v37 << 3), 8) /* likely */;
            }
        continue_b18:
            *(uint64_u *)(*(uint64_u *)v31 + ((int64_t)v33 << 3)) = *(uint64_u *)local_68;
            v22 = v22 + 1;
            v39 = *(uint32_u *)v16;
            v40 = (int32_t)mulhi_s32(v39 - 1, 0x1b4e81b5) >> 3;
            v19 = v19 + 75;
            v20 = v20 + 75;
            v21 = v39;
            v10 = v12;
        } while (v22 < (int32_t)((v40 >> 31) + 1 + v40));
        v11 = v14;
        v10 = v12;
    continue_b20:
        v14 = v11 + 1;
        v8 = v13 + 80;
        v10 = v10 + 16;
        v11 = v14;
        v12 = v10;
        v13 = v8;
    } while (v11 < (int32_t)v1->f0x1a0_32);
    return this;
}
