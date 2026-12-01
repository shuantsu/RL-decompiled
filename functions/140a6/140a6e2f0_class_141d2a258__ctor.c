/* class_141d2a258::class_141d2a258 @ 0x140a6e2f0
 * name: class_141d2a258::class_141d2a258 (vtable); C name class_141d2a258__ctor
 * 1042 bytes, 26 blocks, 221 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d8f40, unwind sub_1419d8f60, unwind sub_1419d8f80, unwind sub_1419d8fc0, unwind sub_1419d9000, unwind sub_1419d9040, unwind sub_1419d9080, unwind sub_1419d90a0 (+4)
 * calls:
 *   0x140a6e313 class_141b5d378::class_141b5d378 (3)
 *   0x140a6e3c8 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x140a6e3ec void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x140a6e417 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x140a6e442 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x140a6e47b void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x140a6e4a6 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x140a6e5cb sub_140a78600
 *   0x140a6e5fb sub_140a70750
 *   0x140a6e637 (indirect)
 *   0x140a6e659 (indirect)
 *   0x140a6e665 sub_140a70750
 *   0x140a6e6be (indirect)
 * structure: 14 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d2a258 g_141d2a258 stored
 * constructor candidate of class_141d2a258 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141d2a258__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d2a258; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x48_64, f0x50_64, f0x58_32, f0x5f0_64, f0x5f8_64, f0x600_64, f0x608_64, f0x620_64, f0x628_64, f0x640_64, f0x648_64, f0x660_64, f0x668_64, f0x680_64, f0x688_64, … (55 in all) */

struct s_140a6e2f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[48];
    uint64_t f0x50_64; /* pointer */
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6e2f0_1) == 92, "");

struct s_140a6e2f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6e2f0_32) == 108, "");

struct s_140a6e2f0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6e2f0_33) == 97, "");

struct s_140a6e2f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6e2f0_34) == 12, "");

struct s_140a6e2f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6e2f0_35) == 12, "");

// 0x140a6e2f0 class_141d2a258__ctor (1042 bytes)
// likely: the result (heuristic)
struct class_141d2a258 *class_141d2a258__ctor(struct class_141d2a258 *this, struct s_140a6e2f0_1 *a2)
{
    uint64_t v1, v2, v5, v9, v11, v15, v19, v23;
    int32_t v3, v6, v10, v12, v13, v14, v16, v18, v22;
    struct s_140a6e2f0_32 *v4;
    struct s_140a6e2f0_33 *v7;
    void *v8, *v21;
    uint32_t v17, v20;
    uint64_t local_28;

    class_141b5d378__ctor_3((struct class_141b5d378 *)this, a2);
    this->vt = (void *)&g_141d2a258;
    this->f0x5f0_64 = 0;
    this->f0x5f8_64 = 0;
    this->f0x600_64 = 0;
    this->f0x608_64 = 0;
    this->f0x620_64 = 0;
    this->f0x628_64 = 0;
    this->f0x640_64 = 0;
    this->f0x648_64 = 0;
    this->f0x660_64 = 0;
    this->f0x668_64 = 0;
    this->f0x680_64 = 0;
    this->f0x688_64 = 0;
    this->f0x6a0_64 = 0;
    this->f0x6a8_64 = 0;
    this->f0x6c0_64 = 0;
    this->f0x6c8_64 = 0;
    this->f0x6d0_64 = 0;
    this->f0x6d8_64 = 0;
    local_28 = (uint64_t)sub_14048ef20;
    eh_vector_constructor_iterator((void *)this + 1760, 16, 4, sub_1402d32a0);
    local_28 = (uint64_t)sub_14048ef20;
    eh_vector_constructor_iterator((void *)this + 1824, 16, 4, sub_1402d32a0);
    local_28 = (uint64_t)sub_140a6f7e0;
    eh_vector_constructor_iterator((void *)this + 1888, 144, 4, sub_140a6e290);
    local_28 = (uint64_t)sub_1402d3310;
    eh_vector_constructor_iterator((void *)this + 2464, 16, 4, sub_1402d32a0);
    this->f0x9e0_64 = 0;
    this->f0x9e8_64 = 0;
    local_28 = (uint64_t)sub_140438d50;
    eh_vector_constructor_iterator((void *)this + 2544, 496, 4, sub_1404343a0);
    local_28 = (uint64_t)sub_140a6f0e0;
    eh_vector_constructor_iterator((void *)this + 4528, 16, 4, sub_1402d32a0);
    this->f0x11f0_32 = this->f0x11f0_32 & 0xfffffff0;
    this->f0x11f8_64 = 0;
    this->f0x1200_64 = 0;
    this->f0x12b0_64 = 0;
    this->f0x12b8_32 = 0;
    this->f0x12bc_32 = 0x3f800000;
    this->f0x12e8_32 = this->f0x12e8_32 & 0xffffff00;
    this->f0x13bc_32 = 0x3f800000;
    this->f0x13c0_32 = 0x3f800000;
    this->f0x13c4_32 = 1;
    this->f0x13c8_32 = 0x42340000;
    this->f0x13cc_64 = 0x461c4000;
    this->f0x13e0_32 = 0;
    this->f0x13e8_64 = 0;
    v1 = a2->f0x18_64;
    this->f0x13f0_64 = 0;
    this->f0x13f8_64 = 0;
    this->f0x1400_64 = 0;
    this->f0x1408_64 = 0;
    this->f0x1410_64 = 0;
    this->f0x1418_64 = 1;
    this->f0x1420_64 = v1 == 0 ? 0 : v1 + 152;
    v2 = a2->f0x18_64;
    this->f0x1428_64 = 0;
    this->f0x1430_64 = 0;
    this->f0x1438_64 = 0;
    this->f0x1440_64 = 0;
    this->f0x1448_64 = 0;
    this->f0x1450_64 = 8;
    this->f0x1458_64 = v2 == 0 ? 0 : v2 + 152;
    this->f0x1460_64 = 0;
    this->f0x146c_32 = 0xffffffff;
    this->f0x1470_8 = 255;
    sub_140a78600(this);
    v3 = a2->f0x58_32;
    if (v3 == 0) {
        v4 = (struct s_140a6e2f0_32 *)this->f0x40_64;
        if (v4 != NULL) {
            if ((int32_t)v4->f0x68_32 >= 1) {
                v5 = 0;
                v6 = 0;
                do {
                    v7 = *(ptr_u *)(v5 + v4->f0x60_64);
                    if (v7 == NULL) goto continue_b14;
                    if ((uint32_t)VCALL(v7, 79)(v7, a2) /* likely */ == 0) goto continue_b14;
                    v8 = (void *)v7->f0x0_64;
                    v9 = this->f0x48_64;
                    if (v9 == 0 || (v7->f0x60_8 & 4) == 0) {
                        v9 = 0;
                    }
                    sub_140a70750(this, VTCALL(v8, 78)(v7, v9) /* likely */);
                continue_b14:
                    v10 = v6 + 1;
                    v4 = (struct s_140a6e2f0_32 *)this->f0x40_64;
                    v5 = v5 + 8;
                    v6 = v10;
                } while (v6 < (int32_t)v4->f0x68_32);
            }
        }
    } else if (v3 >= 1) {
        v11 = 0;
        v12 = 0;
        do {
            sub_140a70750(this, *(uint64_u *)(v11 + a2->f0x50_64));
            v13 = v12 + 1;
            v11 = v11 + 8;
            v12 = v13;
        } while (v12 < (int32_t)a2->f0x58_32);
    }
    v14 = this->f0x58_32;
    if (v14 == 0) {
        return this;
    }
    if (v14 < 1) {
        return this;
    }
    v15 = 0;
    v16 = 0;
    v17 = 0;
    v18 = 0xffffffff;
    do {
        v19 = *(uint64_u *)(v15 + this->f0x50_64) + 8;
        v20 = *(uint32_u *)v19;
        if (((uint8_t)v20 & 7) == 4 && ((uint8_t)v20 & 0x10) == 0) {
            *(uint32_u *)v19 = v20 & 0xfffffff7;
            v21 = *(ptr_u *)(v15 + this->f0x50_64);
            v17 = v17 | (uint32_t)VCALL(v21, 3)(v21, this) /* likely */;
            v18 = v16;
        }
        v22 = v16 + 1;
        v15 = v15 + 8;
        v16 = v22;
    } while (v16 < (int32_t)this->f0x58_32);
    if (v18 != -1 && v17 == 0) {
        v23 = *(uint64_u *)(this->f0x50_64 + ((int64_t)v18 << 3)) + 8;
        *(uint32_u *)v23 = *(uint32_u *)v23 | 8;
    }
    return this;
}
