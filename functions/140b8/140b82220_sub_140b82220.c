/* sub_140b82220 @ 0x140b82220
 * 1116 bytes, 32 blocks, 257 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b82234 sub_14054d3e0
 *   0x140b82266 (indirect)
 *   0x140b82271 sub_1405d8450
 *   0x140b822b6 sub_140324c10
 *   0x140b82398 sub_14038f5c0
 *   0x140b82409 class_141b5e8a8::class_141b5e8a8
 *   0x140b8242f sub_1403ad9a0
 *   0x140b8243b sub_1403ae6f0
 *   0x140b82461 sub_14053af80
 *   0x140b8246d sub_14053e2c0
 *   0x140b8247f sub_14033a060
 *   0x140b82494 sub_1403ada40
 *   0x140b824c9 sub_1403b9410
 *   0x140b824e9 sub_1402d7bd0
 *   0x140b8250a sub_140324c10
 *   0x140b8256e sub_140b87b50
 * structure: 16 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141d5d5b2 u"TerrainComponent"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f66d0 g_1424f66d0 read|write 8
 *   0x1425098d0 g_1425098d0 read|write 8
 * class: class_141b72ed8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140b82220(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b72ed8; /* likely: a class, its layout is in types.h; fields used here: f0x2c0_64, f0x2c8_32, f0x2cc_32, f0x2d0_32, f0x2d4_32, f0x2f8_32, f0x338_32, f0x33c_32, f0x340_32, f0x348_32, f0x350_64, f0x358_32 */

struct s_140b82220_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b82220_32) == 8, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140b82220_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[396];
    uint32_t f0x18c_32;
    uint32_t f0x190_32;
    uint8_t _pad_0x194[44];
    uint32_t f0x1c0_32;
    uint8_t _pad_0x1c4[12];
    uint64_t f0x1d0_64;
    uint8_t _pad_0x1d8[168];
    uint32_t f0x280_32;
    uint32_t f0x284_32;
    uint32_t f0x288_32;
    uint32_t f0x28c_32;
    uint32_t f0x290_32;
    uint32_t f0x294_32;
    uint8_t _pad_0x298[88];
    uint32_t f0x2f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b82220_33) == 756, "");

// 0x140b82220 sub_140b82220 (1116 bytes)
// likely: that there is no result (heuristic)
void sub_140b82220(struct class_141b72ed8 *this)
{
    uint64_t v1, v6, v22, v29, v30;
    int32_t v2, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v26, v27, v28;
    struct s_140b82220_32 *v3;
    struct class_141b5e8a8 *v19;
    struct class_141b5e8a8 *v20;
    struct class_141b5e8a8 *v21;
    void *v23;
    struct class_141b72ed8 *v24;
    struct s_140b82220_33 *v25;
    uint32_t v31, v32, v33, v34, v35, v36, v37;
    uint64_t local_58;
    uint64_t local_50;

    sub_14054d3e0();
    if ((int32_t)this->f0x2c8_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1 + this->f0x2c0_64);
            if (v3 != NULL) {
                VCALL(v3, 90)(v3, 0) /* likely */;
                sub_1405d8450(v3, 0) /* likely */;
            }
            v4 = v2 + 1;
            v1 = v1 + 8;
            v2 = v4;
        } while (v2 < (int32_t)this->f0x2c8_32);
    }
    v5 = this->f0x2d0_32 * this->f0x2d4_32;
    this->f0x2c8_32 = 0;
    if (this->f0x2cc_32 != (uint32_t)v5) {
        this->f0x2cc_32 = v5;
        v6 = this->f0x2c0_64;
        if (v6 != 0 || v5 >= 1) {
            this->f0x2c0_64 = sub_140324c10(v6, (uint32_t)(v5 << 3), 8) /* likely */;
        }
    }
    if ((int32_t)this->f0x2d4_32 < 1) {
        return;
    }
    v7 = 0;
    v8 = 0;
    do {
        if ((int32_t)this->f0x2d0_32 < 1) goto continue_b30;
        local_58 = 0;
        v9 = 0;
        v10 = 0;
        do {
            v11 = this->f0x2f8_32;
            v12 = (int32_t)this->f0x338_32 / v11;
            v13 = (int32_t)this->f0x33c_32 / v11;
            v14 = this->f0x340_32;
            v15 = v12 - v14 * v9;
            v16 = v15 <= v14 ? v15 : v14;
            v17 = v13 - v14 * v7;
            v18 = v17 <= v14 ? v17 : v14;
            v19 = *(ptr_u *)&g_1425098d0;
            if (v19 == NULL) {
                v20 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
                local_50 = (uint64_t)v20;
                if (v20 == NULL) {
                    v21 = NULL;
                } else {
                    v21 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v20, 0, 768, 0, (uint32_t)(uint64_t)v19, u"TerrainComponent", u"Engine", u"Engine", 0x408408400004000, class_141d5e630__ctor_2, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
                }
                *(ptr_u *)&g_1425098d0 = v21;
                v22 = *(uint64_u *)&g_142471e78;
                if (v22 == 0) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v22 = *(uint64_u *)&g_142471e78;
                    v21 = *(ptr_u *)&g_1425098d0;
                }
                v23 = *(ptr_u *)&g_1424f66d0;
                if (v23 == NULL) {
                    *(uint64_u *)&g_1424f66d0 = sub_14053af80(u"Engine");
                    sub_14053e2c0();
                    v23 = *(ptr_u *)&g_1424f66d0;
                }
                sub_14033a060(v23, v21, v22);
                v19 = *(ptr_u *)&g_1425098d0;
            }
            if ((uint64_t)this != 0xffffffffffffffff) {
                v24 = this;
            } else {
                v24 = (struct class_141b72ed8 *)sub_1403ada40();
            }
            v25 = (struct s_140b82220_33 *)sub_1403b9410(v19, v24, 0, 0x100000000, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
            v26 = this->f0x2c8_32;
            v27 = v26 + 1;
            this->f0x2c8_32 = v27;
            v28 = this->f0x2cc_32;
            if (v27 <= v28) goto continue_b28;
            v29 = sub_1402d7bd0((uint32_t)v27, (uint32_t)v28, 8);
            this->f0x2cc_32 = v29;
            v30 = this->f0x2c0_64;
            if (v30 != 0 || (int32_t)v29 >= 1) {
                this->f0x2c0_64 = sub_140324c10(v30, (uint32_t)(v29 << 3), 8) /* likely */;
            }
        continue_b28:
            *(ptr_u *)(this->f0x2c0_64 + ((int64_t)v26 << 3)) = v25;
            v31 = this->f0x2f8_32;
            v25->f0x280_32 = v11 * (v12 <= v14 ? v12 : v14) * v10;
            v25->f0x284_32 = (v13 <= v14 ? v13 : v14) * v11 * v7;
            v25->f0x288_32 = v16;
            v25->f0x28c_32 = v18;
            v25->f0x290_32 = v31 * v16;
            v25->f0x294_32 = v31 * v18;
            sub_140b87b50(v25);
            v32 = v25->f0x18c_32;
            v33 = (((this->f0x348_32 << 17) ^ v32) & 0x80000) ^ v32;
            v25->f0x18c_32 = v33;
            v34 = (((this->f0x348_32 << 17) ^ v33) & 0x200000) ^ v33;
            v25->f0x18c_32 = v34;
            v35 = (((this->f0x348_32 << 17) ^ v34) & 0x100000) ^ v34;
            v25->f0x18c_32 = v35;
            v36 = v25->f0x190_32;
            v25->f0x190_32 = (((this->f0x348_32 << 2) ^ v36) & 0x100) ^ v36;
            v25->f0x18c_32 = (((this->f0x348_32 << 21) ^ v35) & 0x20000000) ^ v35;
            v25->f0x1c0_32 = this->f0x358_32;
            v25->f0x1d0_64 = this->f0x350_64;
            v37 = v25->f0x2f0_32;
            v25->f0x2f0_32 = (((this->f0x348_32 >> 13) ^ v37) & 1) ^ v37;
            v10 = v10 + 1;
            v7 = v8;
            v9 = v10;
        } while (v9 < (int32_t)this->f0x2d0_32);
        v7 = v8;
    continue_b30:
        v8 = v7 + 1;
        v7 = v8;
    } while (v7 < (int32_t)this->f0x2d4_32);
    return;
}
