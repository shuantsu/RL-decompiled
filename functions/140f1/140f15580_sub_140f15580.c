/* sub_140f15580 @ 0x140f15580
 * 333 bytes, 20 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f155d3 sub_140324c10
 *   0x140f155ea (indirect)
 *   0x140f15637 sub_140324c10
 *   0x140f15655 sub_1402d7bd0
 *   0x140f15672 sub_140324c10
 *   0x140f156b3 sub_1403ae3d0
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140f15580(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f15580_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f15580_32 * */
    uint64_t f0x58_64; /* struct s_140f15580_33 * */
    uint8_t _pad_0x60[152];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f15580_2) == 252, "");

struct s_140f15580_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[376];
    uint64_t f0x178_64; /* pointer */
    uint8_t _pad_0x180[88];
    uint64_t f0x1d8_64; /* struct class_3330 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f15580_0) == 480, "");

struct class_141eefd30; /* likely: a class, its layout is in types.h */

struct s_140f15580_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[556];
    uint64_t f0x2c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f15580_32) == 712, "");

struct s_140f15580_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f15580_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f15580_33) == 88, "");

struct s_140f15580_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[556];
    uint64_t f0x2c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f15580_34) == 712, "");

// 0x140f15580 sub_140f15580 (333 bytes)
// likely: that there is no result (heuristic)
void sub_140f15580(struct s_140f15580_0 *a1, int32_t a2, struct s_140f15580_2 *a3)
{
    uint64_t v1, v5, v12, v17;
    void *v2, *v4, *v9, *v10, *v11, *v16;
    int32_t v3, v13, v14, v15;
    struct class_141eefd30 *v6;
    struct s_140f15580_32 *v7;
    uint32_t v8, v20;
    struct s_140f15580_33 *v18;
    struct s_140f15580_34 *v19;

    v1 = ((int64_t)a2 << 6) + a1->f0x178_64;
    *(ptr_u *)v1 = a3;
    *(uint64_u *)(v1 + 8) = a3->f0x50_64;
    v2 = (void *)(v1 + 52);
    v3 = *(uint32_u *)v2;
    *(uint32_u *)(v1 + 48) = 0;
    if (v3 <= -1) {
        *(uint32_u *)v2 = 0;
        v4 = (void *)(v1 + 40);
        v5 = *(uint64_u *)v4;
        if (v5 != 0) {
            *(uint64_u *)v4 = sub_140324c10(v5, 0, 8) /* likely */;
        }
    }
    v6 = (struct class_141eefd30 *)a1->f0x1d8_64;
    v6->vt->vf83(v6, a3->f0x50_64) /* likely */;
    if ((a3->f0xf8_32 & 0x80000) != 0) {
        return;
    }
    v7 = (struct s_140f15580_32 *)a3->f0x50_64;
    if (v7->f0x2c0_64 == 0) {
        v8 = 0;
    } else {
        v8 = v7->f0x90_32;
    }
    v9 = (void *)(v1 + 32);
    *(uint32_u *)v9 = 0;
    v10 = (void *)(v1 + 36);
    if ((int32_t)v8 > *(int32_u *)v10) {
        *(uint32_u *)v10 = v8;
        v11 = (void *)(v1 + 24);
        v12 = *(uint64_u *)v11;
        if (v12 != 0 || (int32_t)v8 >= 1) {
            *(uint64_u *)v11 = sub_140324c10(v12, v8, 8) /* likely */;
        }
    }
    v13 = *(uint32_u *)v10;
    v14 = *(uint32_u *)v9 + v8;
    *(uint32_u *)v9 = v14;
    if (v14 > v13) {
        v15 = (uint32_t)sub_1402d7bd0((uint32_t)v14, (uint32_t)v13, 1);
        *(uint32_u *)v10 = v15;
        v16 = (void *)(v1 + 24);
        v17 = *(uint64_u *)v16;
        if (v17 != 0 || v15 >= 1) {
            *(uint64_u *)v16 = sub_140324c10(v17, (uint32_t)v15, 8) /* likely */;
        }
    }
    v18 = (struct s_140f15580_33 *)a3->f0x58_64;
    v19 = (struct s_140f15580_34 *)v18->f0x50_64;
    if (v19->f0x2c0_64 == 0) {
        v20 = 0;
    } else {
        v20 = v19->f0x90_32;
    }
    sub_1403ae3d0(*(uint64_u *)(v1 + 24), v8, a3->f0x50_64, v18, v20, 0, 0, 0);
    return;
}
