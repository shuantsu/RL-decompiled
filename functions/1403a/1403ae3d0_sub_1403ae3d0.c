/* sub_1403ae3d0 @ 0x1403ae3d0
 * 797 bytes, 43 blocks, 187 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403ae441 sub_1403378d0
 *   0x1403ae4b1 memcpy (import)
 *   0x1403ae4e5 sub_1403378d0
 *   0x1403ae526 (indirect)
 *   0x1403ae574 (indirect)
 *   0x1403ae5a2 memcpy (import)
 *   0x1403ae5b7 (indirect)
 *   0x1403ae5c8 memset (import)
 *   0x1403ae5f3 (indirect)
 *   0x1403ae646 (indirect)
 *   0x1403ae66f (indirect)
 *   0x1403ae684 memset (import)
 *   0x1403ae6ba (indirect)
 * structure: 23 ifs, 0 switches, 2 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0de8 g_1423b0de8 read 4
 *   0x1423b8e1c g_1423b8e1c read 4
 * interface:
 *   signature: void sub_1403ae3d0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403ae3d0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[132];
    uint64_t f0x118_64; /* struct s_1403ae3d0_36 * */
    uint8_t _pad_0x120[416];
    uint64_t f0x2c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ae3d0_2) == 712, "");

struct s_1403ae3d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403ae3d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ae3d0_32) == 88, "");

struct s_1403ae3d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64; /* struct s_1403ae3d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ae3d0_33) == 280, "");

struct s_1403ae3d0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1403ae3d0_35 * */
    uint8_t _pad_0x58[24];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[28];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint64_t f0xa0_64; /* struct s_1403ae3d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ae3d0_34) == 168, "");

struct s_1403ae3d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ae3d0_35) == 492, "");

struct s_1403ae3d0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[112];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[28];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[12];
    uint64_t f0xa8_64; /* struct s_1403ae3d0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ae3d0_36) == 176, "");

// 0x1403ae3d0 sub_1403ae3d0 (797 bytes)
// likely: that there is no result; the types of 1 variable (heuristic)
void sub_1403ae3d0(uint64_t a1, uint64_t a2, struct s_1403ae3d0_2 *a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v6, v9, v11, v12, v13, v14, v16, v17;
    uint32_t v2;
    struct s_1403ae3d0_32 *v3, *v4, *v5;
    void *v7;
    bool v8;
    struct s_1403ae3d0_34 *v10;
    struct s_1403ae3d0_36 *v15;

    v1 = a8;
    v2 = a5;
    v3 = (struct s_1403ae3d0_32 *)a6;
    v4 = (struct s_1403ae3d0_32 *)a7;
    if (*(uint32_u *)&g_1423b8e1c != 0 && (*(uint32_u *)&g_1423b0de8 & 0x200) != 0) {
        return;
    }
    if (a4 == NULL) {
        if (a3 != NULL) {
            if (a3->f0x2c0_64 == 0) {
                v5 = (uint64_t)v4 != 0xffffffffffffffff ? v4 : v3;
                v6 = v2;
                goto L_b17;
            }
            if (a3->f0x90_32 != 0) {
                a4 = (void *)sub_1403378d0(a3, 0) /* likely */;
                if (a3->f0x2c0_64 == 0) {
                    v6 = 0;
                } else {
                    v6 = a3->f0x90_32;
                }
                if (a4 == NULL) goto L_b16;
                v7 = a4;
                goto L_b14;
            }
        }
        v6 = v2;
        goto L_b16;
    }
    v6 = v2;
    v7 = a4;
L_b14:
    if ((int32_t)v6 < 97) {
        a4 = v7;
    } else {
        memcpy(a1 + 96, a4 + 96, (int64_t)(int32_t)(v6 - 96)) /* likely */;
        a4 = v7;
    }
L_b16:
    if (a3 == NULL) {
        return;
    }
    v5 = (uint64_t)v4 != 0xffffffffffffffff ? v4 : v3;
L_b17:
    v8 = v5 == NULL;
    if (!v8) {
        v9 = sub_1403378d0(a3, 0) /* likely */;
        v10 = *(ptr_u *)(v3->f0x50_64 + 272);
        while (v10 != NULL) {
            if (((uint64_t)v10->f0x78_32 & 0x202000) == 0) goto continue_b28;
            if ((uint32_t)VCALL(v10, 81)(v10) /* likely */ != 0) goto continue_b28;
            if ((*(uint32_u *)(v10->f0x50_64 + 488) & 0x20000) == 0 || v10 == NULL) {
                if ((v10->f0x78_32 >> 22) & 1) {
                    v11 = VCALL(v10, 108)(v10) /* likely */;
                    memset((int32_t)v10->f0x98_32 + a1, 0, (int64_t)(int32_t)v11) /* likely */;
                    v12 = (int32_t)v10->f0x98_32;
                    VCALL(v10, 94)(v10, v12 + a1, v12 + v9, v5, v3, v1) /* likely */;
                } else {
                    v13 = (int32_t)v10->f0x98_32;
                    memcpy(v13 + a1, v13 + v9, (int64_t)(int32_t)(v10->f0x74_32 * v10->f0x70_32)) /* likely */;
                }
            } else {
                v14 = (int32_t)v10->f0x98_32;
                VCALL(v10, 94)(v10, v14 + a1, v14 + v9, 0, 0, 0) /* likely */;
            }
        continue_b28:
            v10 = (struct s_1403ae3d0_34 *)v10->f0xa0_64;
        }
    }
    if (a4 != NULL) {
        v15 = (struct s_1403ae3d0_36 *)a3->f0x118_64;
        if (v15 == NULL) {
            return;
        }
        do {
            if ((uint32_t)VCALL(v15, 81)(v15) /* likely */ != 0) goto continue_b39;
            if ((int32_t)v15->f0x98_32 >= (int32_t)v6) goto continue_b39;
            if (!v8) {
                if (((uint64_t)v15->f0x78_32 & 0x202000) != 0) goto continue_b39;
            }
            v16 = VCALL(v15, 108)(v15) /* likely */;
            memset((int32_t)v15->f0x98_32 + a1, 0, (int64_t)(int32_t)v16) /* likely */;
            v17 = (int32_t)v15->f0x98_32;
            VCALL(v15, 95)(v15, v17 + a1, a4 + v17, v5 != NULL ? (uint64_t)v5 : (uint64_t)v3, v3, v1) /* likely */;
        continue_b39:
            v15 = (struct s_1403ae3d0_36 *)v15->f0xa8_64;
        } while (v15 != NULL);
    }
    return;
}
