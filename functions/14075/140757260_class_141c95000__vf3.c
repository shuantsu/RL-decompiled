/* class_141c95000::vf3 @ 0x140757260
 * name: class_141c95000::vf3 (vtable); C name class_141c95000__vf3
 * 703 bytes, 40 blocks, 188 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140757291 sub_14037a120
 *   0x1407572e9 (indirect)
 *   0x14075730f (indirect)
 *   0x14075732c (indirect)
 *   0x14075734f (indirect)
 *   0x14075736c (indirect)
 *   0x14075738f (indirect)
 *   0x1407573ac (indirect)
 *   0x1407573ed (indirect)
 *   0x14075741f (indirect)
 *   0x14075743c (indirect)
 *   0x14075746f (indirect)
 *   0x140757488 (indirect)
 *   0x1407574af (indirect)
 *   0x1407574c8 (indirect)
 *   0x1407574ec sub_140313e80
 *   0x1407574f8 sub_140313e80
 *   0x140757508 __security_check_cookie
 * structure: 15 ifs, 0 switches, 8 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * class: class_141c95000 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x141c95000 vtable_141c95000 [code]
 * interface:
 *   signature: void class_141c95000__vf3(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_1407500d0 at 0x14075022a, through class_141c95000::vf3
 * virtual caller (likely): sub_140750280 at 0x1407503cc, through class_141c95000::vf3
 */
struct s_140757260_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140757260_1) == 84, "");

struct class_141c95000; /* likely: a class, its layout is in types.h */

struct s_140313e80_0; /* likely: accessed elsewhere (types.h) */

// 0x140757260 class_141c95000__vf3 (703 bytes)
// likely: that there is no result; the types of 3 variables (heuristic)
void class_141c95000__vf3(struct class_141c95000 *this, struct s_140757260_1 *a2)
{
    uint64_t v1, v2, v3, v4, v14, v15, v16, v17, v20, v23;
    void *v5, *v8, *v11;
    int32_t v6, v7, v9, v10, v12, v13, v18, v19, v21, v22, v24, v25;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[32];

    sub_14037a120(a2, (void *)this + 8);
    if (a2->f0x18_32 == 0 || (int32_t)a2->f0x8_32 > 623) {
        v1 = 0;
        v2 = 0;
        v3 = 3;
        do {
            VCALL(a2, 7)(a2, (void *)this + 32 + v1) /* likely */;
            v4 = v2 + (uint64_t)this;
            if (a2->f0x50_32 == 0) {
                VCALL(a2, 1)(a2, v4 + 64, 4) /* likely */;
            } else {
                v5 = (void *)(v4 + 67);
                v6 = 3;
                do {
                    VCALL(a2, 1)(a2, v5, 1) /* likely */;
                    v7 = v6 - 1;
                    v5 = v5 - 1;
                    v6 = v7;
                } while (v6 > -1);
            }
            if (a2->f0x50_32 == 0) {
                VCALL(a2, 1)(a2, v4 + 68, 4) /* likely */;
            } else {
                v8 = (void *)(v4 + 71);
                v9 = 3;
                do {
                    VCALL(a2, 1)(a2, v8, 1) /* likely */;
                    v10 = v9 - 1;
                    v8 = v8 - 1;
                    v9 = v10;
                } while (v9 > -1);
            }
            if (a2->f0x50_32 == 0) {
                VCALL(a2, 1)(a2, v4 + 72, 4) /* likely */;
            } else {
                v11 = (void *)(v4 + 75);
                v12 = 3;
                do {
                    VCALL(a2, 1)(a2, v11, 1) /* likely */;
                    v13 = v12 - 1;
                    v11 = v11 - 1;
                    v12 = v13;
                } while (v12 > -1);
            }
            v1 = v1 + 8;
            v2 = v2 + 16;
            v3 = v3 - 1;
        } while (v3 != 0);
    } else {
        *(uint64_u *)local_a8 = 0;
        *(uint64_u *)&local_a8[8] = 0x3f80000000000000;
        local_98 = u128(0x3f80000000000000, 0x0);
        local_88 = u128(0x3f80000000000000, 0x0);
        local_78 = u128(0x3f80000000000000, 0x0);
        v14 = (uint64_t)local_68;
        v15 = (uint64_t)&local_a8[11];
        v16 = 4;
        do {
            VCALL(a2, 7)(a2, v14) /* likely */;
            if (a2->f0x50_32 == 0) {
                VCALL(a2, 1)(a2, v15 - 11, 4) /* likely */;
            } else {
                v17 = v15 - 8;
                v18 = 3;
                do {
                    VCALL(a2, 1)(a2, v17, 1) /* likely */;
                    v19 = v18 - 1;
                    v17 = v17 - 1;
                    v18 = v19;
                } while (v18 > -1);
            }
            if (a2->f0x50_32 == 0) {
                VCALL(a2, 1)(a2, v15 - 7, 4) /* likely */;
            } else {
                v20 = v15 - 4;
                v21 = 3;
                do {
                    VCALL(a2, 1)(a2, v20, 1) /* likely */;
                    v22 = v21 - 1;
                    v20 = v20 - 1;
                    v21 = v22;
                } while (v21 > -1);
            }
            if (a2->f0x50_32 == 0) {
                VCALL(a2, 1)(a2, v15 - 3, 4) /* likely */;
            } else {
                v23 = v15;
                v24 = 3;
                do {
                    VCALL(a2, 1)(a2, v23, 1) /* likely */;
                    v25 = v24 - 1;
                    v23 = v23 - 1;
                    v24 = v25;
                } while (v24 > -1);
            }
            v14 = v14 + 8;
            v15 = v15 + 16;
            v16 = v16 - 1;
        } while (v16 != 0);
    }
    sub_140313e80(sub_140313e80(a2, (void *)this + 112) /* likely */, (void *)this + 120) /* likely */;
    return;
}
