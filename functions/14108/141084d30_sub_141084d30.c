/* sub_141084d30 @ 0x141084d30
 * 368 bytes, 32 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141084d4b (indirect)
 *   0x141084d75 (indirect)
 *   0x141084d9f (indirect)
 *   0x141084dc9 (indirect)
 *   0x141084df0 sub_141060d40
 *   0x141084e12 sub_141084420
 *   0x141084e27 sub_141084b60
 *   0x141084e36 sub_141060d40
 *   0x141084e4b sub_141084900
 * structure: 18 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141084d30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141084d30_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
    uint8_t f0x1d_8;
    uint8_t f0x1e_8;
    uint8_t f0x1f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141084d30_1) == 32, "");

struct s_141084d30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[16];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[3];
    uint8_t f0xfc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141084d30_0) == 253, "");

struct s_141084d30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141084d30_32) == 8, "");

struct s_141084d30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141084d30_33) == 9, "");

// 0x141084d30 sub_141084d30 (368 bytes)
// likely: that there is no result (heuristic)
void sub_141084d30(struct s_141084d30_0 *a1, struct s_141084d30_1 *a2)
{
    uint64_t v1, v3, v5, v7, v9, v14;
    uint8_t v2, v4, v6, v8;
    uint32_t v10, v13;
    void *v11;
    struct s_141084d30_32 *v12;
    struct s_141084d30_33 *v15;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = VCALL(a2, 5)(a2) /* likely */;
    v2 = a2->f0x1c_8;
    if ((uint8_t)v1 == 0) {
        if (v2 != 0) {
            a1->f0xd8_32 = a1->f0xd8_32 - 1;
        }
    } else if (v2 == 0) {
        a1->f0xd8_32 = a1->f0xd8_32 + 1;
    }
    a2->f0x1c_8 = v1;
    v3 = VCALL(a2, 6)(a2) /* likely */;
    v4 = a2->f0x1d_8;
    if ((uint8_t)v3 == 0) {
        if (v4 != 0) {
            a1->f0xdc_32 = a1->f0xdc_32 - 1;
        }
    } else if (v4 == 0) {
        a1->f0xdc_32 = a1->f0xdc_32 + 1;
    }
    a2->f0x1d_8 = v3;
    v5 = VCALL(a2, 7)(a2) /* likely */;
    v6 = a2->f0x1e_8;
    if ((uint8_t)v5 == 0) {
        if (v6 != 0) {
            a1->f0xe0_32 = a1->f0xe0_32 - 1;
        }
    } else if (v6 == 0) {
        a1->f0xe0_32 = a1->f0xe0_32 + 1;
    }
    a2->f0x1e_8 = v5;
    v7 = VCALL(a2, 8)(a2) /* likely */;
    v8 = a2->f0x1f_8;
    if ((uint8_t)v7 == 0) {
        if (v8 != 0) {
            a1->f0xe4_32 = a1->f0xe4_32 - 1;
        }
    } else if (v8 == 0) {
        a1->f0xe4_32 = a1->f0xe4_32 + 1;
    }
    a2->f0x1f_8 = v7;
    v9 = sub_141060d40(a2);
    v10 = a2->f0x18_32;
    if ((uint32_t)v9 == v10) {
        a1->f0xf8_8 = 1;
        a1->f0xfc_8 = 1;
        return;
    }
    v11 = (void *)a1 + 32;
    if (v10 != 0) {
        v12 = (struct s_141084d30_32 *)sub_141084420(v11, v10);
        if (v12 != NULL) {
            v13 = v12->f0x4_32;
            v12->f0x4_32 = v13 - 1;
            if (v13 == 1) {
                sub_141084b60(v11, v10);
            }
        }
        a2->f0x18_32 = 0;
    }
    v14 = sub_141060d40(a2);
    if ((uint32_t)v14 != 0) {
        v15 = (struct s_141084d30_33 *)sub_141084900(v11, (uint32_t)v14, shadow_0);
        if (v15 != NULL) {
            v15->f0x4_32 = v15->f0x4_32 + 1;
            v15->f0x8_8 = 1;
        }
        a2->f0x18_32 = v14;
    }
    a1->f0xf8_8 = 1;
    a1->f0xfc_8 = 1;
    return;
}
