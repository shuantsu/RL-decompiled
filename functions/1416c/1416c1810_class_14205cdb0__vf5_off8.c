/* class_14205cdb0::vf5_off8 @ 0x1416c1810
 * name: class_14205cdb0::vf5_off8 (vtable); C name class_14205cdb0__vf5_off8
 * 375 bytes, 21 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416c1840 (indirect)
 *   0x1416c18a1 (indirect)
 *   0x1416c18c2 (indirect)
 *   0x1416c18cd sub_1416c0840
 *   0x1416c1916 (indirect)
 *   0x1416c193a (indirect)
 *   0x1416c194f sub_141374610
 *   0x1416c1974 (indirect)
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14205c520 "RemoveList"
 *   0x14205c570 "RemoveInputWindow"
 * globals:
 *   0x141f45ceb g_141f45ceb arg
 * class: class_14205cdb0 (slot 5 of its table at +0x8, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 5 of 0x14205cdf8 vtable_14205cdf8 [code]
 * interface:
 *   signature: i32@rax class_14205cdb0__vf5_off8(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416c1810_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1416c1810_32 * */
    uint8_t _pad_0x10[56];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[6];
    uint8_t f0x56_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c1810_0) == 87, "");

struct s_1416c1810_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[96];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[12];
    uint64_t f0xa8_64; /* struct s_1416c1810_33 * */
    uint8_t _pad_0xb0[20];
    uint32_t f0xc4_32;
    uint8_t f0xc8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c1810_32) == 201, "");

struct s_1416c1810_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c1810_33) == 32, "");

// 0x1416c1810 class_14205cdb0__vf5_off8 (375 bytes)
// likely: the result (heuristic)
int32_t class_14205cdb0__vf5_off8(struct s_1416c1810_0 *a1, uint32_t a2)
{
    struct s_1416c1810_32 *v1, *v3, *v7, *v11;
    uint64_t v2;
    void *v4, *v6, *v8, *v10;
    uint16_t v5, v9;
    uint8_t local_38[16];
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_18;

    v1 = (struct s_1416c1810_32 *)a1->f0x8_64;
    if (((v1->f0x98_32 + 0xff000000) & 0xfeffffff) == 0) {
        return 0;
    }
    if ((uint8_t)VCALL(v1, 6)(v1, v1->f0x8_64) /* likely */ == 0) {
        return 0;
    }
    v2 = a1->f0x8_64 + 196;
    *(uint32_u *)v2 = *(uint32_u *)v2 - 1;
    if (a2 == a1->f0x48_32) {
        v3 = (struct s_1416c1810_32 *)a1->f0x8_64;
        if (v3->f0x8_64 != 0) {
            local_28 = 0;
            local_20 = 0;
            v4 = *(ptr_u *)(v3->f0xa8_64 + 24);
            if (v4 == NULL) {
                v5 = 0;
                v6 = NULL;
            } else {
                VCALL(v4, 15)(v4, "RemoveList", local_38, 0, 0) /* likely */;
                v5 = local_20;
                v6 = (void *)local_28;
            }
            if (((uint8_t)(v5 >> 6) & 1) != 0) {
                VCALL(v6, 2)(v6, local_38, local_18) /* likely */;
            }
        }
        sub_1416c0840(*(uint64_u *)(a1->f0x8_64 + 48));
        a1->f0x56_8 = 0;
    }
    if (a2 == a1->f0x4c_32) {
        v7 = (struct s_1416c1810_32 *)a1->f0x8_64;
        if (v7->f0x8_64 != 0) {
            local_28 = 0;
            local_20 = 0;
            v8 = *(ptr_u *)(v7->f0xa8_64 + 24);
            if (v8 == NULL) {
                v9 = 0;
                v10 = NULL;
            } else {
                VCALL(v8, 15)(v8, "RemoveInputWindow", local_38, 0, 0) /* likely */;
                v9 = local_20;
                v10 = (void *)local_28;
            }
            if (((uint8_t)(v9 >> 6) & 1) != 0) {
                VCALL(v10, 2)(v10, local_38, local_18) /* likely */;
            }
        }
        sub_141374610(a1->f0x8_64 + 184, &g_141f45ceb);
    }
    v11 = (struct s_1416c1810_32 *)a1->f0x8_64;
    if (v11->f0xc4_32 == 0 && v11->f0xc8_8 != 0) {
        VCALL(v11, 27)(v11, 0) /* likely */;
    }
    return 0;
}
