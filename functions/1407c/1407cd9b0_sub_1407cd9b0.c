/* sub_1407cd9b0 @ 0x1407cd9b0
 * 602 bytes, 47 blocks, 170 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407cd9f9 (indirect)
 *   0x1407cda57 (indirect)
 *   0x1407cda91 sub_1402e5da0
 *   0x1407cdab1 sub_1407d2e60
 *   0x1407cdadf sub_1407d0620
 *   0x1407cdb25 (indirect)
 *   0x1407cdb73 (indirect)
 *   0x1407cdba8 sub_1402d7bd0
 *   0x1407cdbc9 sub_140324c10
 *   0x1407cdbdd sub_1407d2e60
 * structure: 22 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1407cd9b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407cd9b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1407cd9b0_32 * */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[56];
    uint8_t f0x4c_8;
    uint8_t _pad_0x4d[53];
    uint16_t f0x82_16;
    uint16_t f0x84_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cd9b0_0) == 134, "");

struct s_1407cd9b0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cd9b0_2) == 16, "");

struct s_1407cd9b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140521460_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cd9b0_1) == 8, "");

struct s_1407cd9b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cd9b0_32) == 248, "");

struct s_140521460_0; /* likely: accessed elsewhere (types.h) */

struct s_1407cd9b0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1407cd9b0_34 * */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[56];
    uint8_t f0x4c_8;
    uint8_t _pad_0x4d[53];
    uint16_t f0x82_16;
    uint16_t f0x84_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cd9b0_33) == 134, "");

struct s_1407cd9b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cd9b0_34) == 248, "");

// 0x1407cd9b0 sub_1407cd9b0 (602 bytes)
// likely: that there is no result (heuristic)
void sub_1407cd9b0(struct s_1407cd9b0_0 *a1, struct s_1407cd9b0_1 *a2, struct s_1407cd9b0_2 *a3)
{
    uint32_t v1, v8;
    uint64_t v2, v5, v6, v11, v13, v18, v19;
    struct s_1407cd9b0_1 *v3;
    struct s_1407cd9b0_2 *v4;
    struct s_1407cd9b0_32 *v7;
    struct s_1407cd9b0_33 *v9;
    uint8_t v10, v12;
    struct s_1407cd9b0_34 *v14;
    int32_t v15, v16, v17, v20;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x10_32;
    if (((uint8_t)v1 & 4) != 0) {
        if (((uint8_t)v1 & 8) == 0) {
            v2 = v1;
            v3 = a2;
            v4 = a3;
            v5 = 0;
        } else {
            v5 = VCALL(a1, 12)(a1, a2, a3, v1) /* likely */;
            v2 = a1->f0x10_32;
            v3 = (struct s_1407cd9b0_1 *)__clobbered_rdx;
            v4 = (struct s_1407cd9b0_2 *)__clobbered_r8;
        }
    } else if (((uint8_t)v1 & 8) != 0) {
        v5 = VCALL(a1, 12)(a1, a2, a3, v1) /* likely */;
        v2 = a1->f0x10_32;
        v3 = (struct s_1407cd9b0_1 *)__clobbered_rdx;
        v4 = (struct s_1407cd9b0_2 *)__clobbered_r8;
    } else {
        v2 = v1;
        v3 = a2;
        v4 = a3;
        v5 = (uint64_t)a1->f0x82_16 * 176 + *(uint64_u *)(a1->f0x8_64 + 240);
    }
    if (((uint8_t)v2 & 4) != 0) {
        if (((uint8_t)v2 & 8) == 0) {
            v6 = 0;
        } else {
            v6 = VCALL(a1, 13)(a1, v3, v4, v2) /* likely */;
        }
    } else if (((uint8_t)v2 & 8) != 0) {
        v6 = VCALL(a1, 13)(a1, v3, v4, v2) /* likely */;
    } else {
        v7 = (struct s_1407cd9b0_32 *)a1->f0x8_64;
        v6 = (uint64_t)a1->f0x84_16 * 176 + v7->f0xf0_64;
        if (*(uint64_u *)v6 == 0) {
            *(ptr_u *)v6 = v7;
            *(uint16_u *)(v6 + 8) = a1->f0x84_16;
        }
    }
    if (a2 == NULL || v5 == 0 || v6 == 0) {
        return;
    }
    if (a1->f0x4c_8 == 255) {
        shadow_0 = (uint64_t)a1;
        sub_1402e5da0(a3, &shadow_0);
        return;
    }
    if ((int32_t)sub_1407d2e60(a2) < 1) {
        return;
    }
    v8 = 0;
    for (;;) {
        v9 = (struct s_1407cd9b0_33 *)sub_1407d0620(a2, v8, a2->f0x0_64, 1);
        if (v9->f0x4c_8 != a1->f0x4c_8) goto continue_b43;
        v10 = v9->f0x10_32;
        if ((v10 & 4) != 0) {
            if ((v10 & 8) == 0) {
                v11 = 0;
            } else {
                v11 = VCALL(v9, 12)(v9) /* likely */;
            }
        } else if ((v10 & 8) != 0) {
            v11 = VCALL(v9, 12)(v9) /* likely */;
        } else {
            v11 = (uint64_t)v9->f0x82_16 * 176 + *(uint64_u *)(v9->f0x8_64 + 240);
        }
        v12 = v9->f0x10_32;
        if ((v12 & 4) != 0) {
            if ((v12 & 8) == 0) {
                v13 = 0;
            } else {
                v13 = VCALL(v9, 13)(v9) /* likely */;
            }
        } else if ((v12 & 8) != 0) {
            v13 = VCALL(v9, 13)(v9) /* likely */;
        } else {
            v14 = (struct s_1407cd9b0_34 *)v9->f0x8_64;
            v13 = (uint64_t)v9->f0x84_16 * 176 + v14->f0xf0_64;
            if (*(uint64_u *)v13 == 0) {
                *(ptr_u *)v13 = v14;
                *(uint16_u *)(v13 + 8) = v9->f0x84_16;
            }
        }
        if ((v11 != v5 || v13 != v6) && (v11 != v6 || v13 != v5)) goto continue_b43;
        v15 = a3->f0x8_32;
        v16 = a3->f0xc_32;
        v17 = v15 + 1;
        a3->f0x8_32 = v17;
        if (v17 > v16) {
            v18 = sub_1402d7bd0((uint32_t)v17, (uint32_t)v16, 8);
            a3->f0xc_32 = v18;
            v19 = a3->f0x0_64;
            if (v19 != 0 || (int32_t)v18 >= 1) {
                a3->f0x0_64 = sub_140324c10(v19, (uint32_t)(v18 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(a3->f0x0_64 + ((int64_t)v15 << 3)) = v9;
    continue_b43:
        v20 = v8 + 1;
        if (v20 < (int32_t)sub_1407d2e60(a2)) {
            v8 = v20;
        } else {
            break;
        }
    }
    return;
}
