/* sub_14054ffe0 @ 0x14054ffe0
 * 403 bytes, 15 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140550052 (indirect)
 *   0x14055005f sub_140548830
 *   0x140550079 (indirect)
 *   0x14055009a (indirect)
 *   0x140550102 (indirect)
 *   0x140550135 (indirect)
 *   0x140550145 sub_140548830
 *   0x14055015f (indirect)
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141bab070 slot 4, class_141d5f568 slot 4, class_141d5f5c0 slot 4
 * vtable slots:
 *   slot 4 of 0x141bab070 vtable_141bab070 [code]
 *   slot 4 of 0x141d5f568 vtable_141d5f568 [code]
 *   slot 4 of 0x141d5f5c0 vtable_141d5f5c0 [code]
 * interface:
 *   signature: void sub_14054ffe0(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14054ffe0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[40];
            uint64_t f0x28_64;
            uint8_t _pad_0x30[8];
            uint64_t f0x38_64; /* pointer */
            uint32_t f0x40_32;
            uint8_t _pad_0x44[12];
            uint16_t f0x50_16;
            uint8_t _pad_0x52[2];
            uint32_t f0x54_32;
            uint32_t f0x58_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[80];
            uint32_t f0x50_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054ffe0_0) == 92, "");

// 0x14054ffe0 sub_14054ffe0 (403 bytes)
// likely: that there is no result (heuristic)
void sub_14054ffe0(struct s_14054ffe0_0 *a1)
{
    uint32_t v1, v2, v3, v9, v14, v15, v20;
    void *v4, *v6, *v7, *v8, *v11, *v21, *v23;
    uint64_t v5, v10, v16, v22;
    int32_t v12, v17, v18, v19;
    uint16_t v13;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = a1->f0x40_32;
    v2 = v1 << 1;
    if (v1 == 0) {
        return;
    }
    if (a1->f0x58_32 != 0) {
        *(uint32_u *)shadow_0 = 0;
        v3 = 0xffff / (uint64_t)a1->f0x50_32;
        v4 = *(ptr_u *)&g_1424f43b0;
        VCALL(v4, 24)(v4, &shadow_1, 2, v2, 1, a1->f0x54_32 <= v3 ? a1->f0x54_32 : v3, shadow_0) /* likely */;
        sub_140548830((void *)a1 + 40, &shadow_1);
        v5 = shadow_1;
        if (v5 != 0) {
            v6 = *(ptr_u *)&g_1424f43b0;
            VCALL(v6, 229)(v6, v5) /* likely */;
        }
        v7 = *(ptr_u *)&g_1424f43b0;
        v8 = (void *)VCALL(v7, 26)(v7, a1->f0x28_64, 0, *(uint32_u *)shadow_0 * v2) /* likely */;
        v9 = *(uint32_u *)shadow_0;
        if (v9 == 0) {
            v10 = __clobbered_r8;
            v11 = *(ptr_u *)&g_1424f43b0;
            VCALL(v11, 27)(v11, a1->f0x28_64, v10, v8) /* likely */;
            return;
        }
        v12 = a1->f0x40_32;
        v13 = 0;
        v14 = 0;
        v15 = v9;
        do {
            if (v12 < 1) {
                v10 = 0;
                goto continue_b10;
            }
            v16 = 0;
            v17 = 0;
            do {
                *(uint16_u *)v8 = v13 + *(uint16_u *)(a1->f0x38_64 + v16);
                v8 = v8 + 2;
                v18 = v17 + 1;
                v19 = a1->f0x40_32;
                v16 = v16 + 2;
                v17 = v18;
            } while (v17 < v19);
            v15 = *(uint32_u *)shadow_0;
            v12 = v19;
            v10 = (uint32_t)v18;
        continue_b10:
            v20 = v14 + 1;
            v13 = v13 + a1->f0x50_16;
            v14 = v20;
        } while (v14 < v15);
        v11 = *(ptr_u *)&g_1424f43b0;
        VCALL(v11, 27)(v11, a1->f0x28_64, v10, v8) /* likely */;
        return;
    }
    v21 = *(ptr_u *)&g_1424f43b0;
    VCALL(v21, 23)(v21, shadow_0, 2, v2, (void *)a1 + 48, 1) /* likely */;
    sub_140548830((void *)a1 + 40, shadow_0);
    v22 = *(uint64_u *)shadow_0;
    if (v22 != 0) {
        v23 = *(ptr_u *)&g_1424f43b0;
        VCALL(v23, 229)(v23, v22) /* likely */;
    }
    return;
}
