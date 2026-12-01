/* sub_141610620 @ 0x141610620
 * 375 bytes, 19 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141610637 sub_141623bb0
 *   0x1416106d9 sub_141612000
 *   0x1416106ef sub_1413c5580
 *   0x141610700 sub_141622590
 *   0x141610747 sub_141612000
 *   0x141610760 sub_1413c5580
 *   0x141610771 sub_141622590
 * tail calls:
 *   sub_141612000
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141610620(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141610620_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141610620_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141610620_2) == 8, "");

struct s_141610620_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141610620_32) == 16, "");

struct s_141610620_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141610620_33) == 32, "");

struct s_141610620_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141610620_34) == 28, "");

struct s_141610620_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141610620_35) == 28, "");

struct s_141610620_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141610620_36) == 28, "");

// 0x141610620 sub_141610620 (375 bytes)
// likely: that there is no result (heuristic)
void sub_141610620(void *a1, uint64_t a2, struct s_141610620_2 *a3, uint64_t a4)
{
    struct s_141610620_32 *v1, *v3;
    uint64_t v2, v4, v6, v7, v8, v9, v13;
    void *v5, *v10, *v11, *v12, *v14;
    struct s_141610620_34 *v15, *v18;
    struct s_141610620_36 *v16;
    uint32_t v17, v20;
    struct s_141610620_35 *v19;

    sub_141623bb0(a1, a2) /* likely */;
    v1 = *(ptr_u *)a1;
    v2 = a4 & v1->f0x8_64;
    v1->f0x0_64 = v1->f0x0_64 + 1;
    v3 = *(ptr_u *)a1;
    v4 = v2 * 48 + (uint64_t)v3;
    v5 = (void *)(v4 + 16);
    v6 = *(uint64_u *)v5;
    if (v6 == -2) {
        *(uint64_u *)v5 = 0xffffffffffffffff;
        sub_141612000(v4 + 24, a3); return;
    }
    v7 = v3->f0x8_64;
    v8 = v2;
    do {
        v8 = (v8 + 1) & v7;
        v9 = v8 * 48;
    } while (*(uint64_u *)((void *)v3 + v9 + 16) != -2);
    v10 = (void *)v3 + 16;
    v11 = v10 + v9;
    v12 = (void *)(v4 + 24);
    v13 = *(uint32_u *)(*(uint64_u *)v12 + 28) & v7;
    if (v13 != v2) {
        v14 = v10 + v13 * 48;
        while (*(uint64_u *)v14 != v2) {
            v14 = v10 + *(uint64_u *)v14 * 48;
        }
        if (v11 != NULL) {
            *(uint64_u *)v11 = v6;
            sub_141612000(v11 + 8, v12);
        }
        *(uint64_u *)v14 = v8;
        v15 = (struct s_141610620_34 *)a3->f0x0_64;
        v15->f0x18_32 = v15->f0x18_32 + 1;
        v16 = *(ptr_u *)v12;
        v17 = v16->f0x18_32;
        v16->f0x18_32 = v17 - 1;
        if (v17 == 1) {
            sub_1413c5580(v16);
        }
        *(ptr_u *)v12 = v15;
        sub_141622590(v4 + 32, (void *)a3 + 8);
        *(uint64_u *)v5 = 0xffffffffffffffff;
    } else {
        if (v11 != NULL) {
            *(uint64_u *)v11 = v6;
            sub_141612000(v11 + 8, v12);
        }
        v18 = (struct s_141610620_34 *)a3->f0x0_64;
        v18->f0x18_32 = v18->f0x18_32 + 1;
        v19 = *(ptr_u *)v12;
        v20 = v19->f0x18_32;
        v19->f0x18_32 = v20 - 1;
        if (v20 == 1) {
            sub_1413c5580(v19);
        }
        *(ptr_u *)v12 = v18;
        sub_141622590(v4 + 32, (void *)a3 + 8);
        *(uint64_u *)v5 = v8;
    }
    return;
}
