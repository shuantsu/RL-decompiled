/* sub_14160fd50 @ 0x14160fd50
 * 392 bytes, 20 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14160fd6e sub_141623a70
 *   0x14160fda3 sub_141611ee0
 *   0x14160fe09 sub_141611ee0
 *   0x14160fe25 sub_1413c5580
 *   0x14160fe36 sub_141622590
 *   0x14160fe7c sub_141611ee0
 *   0x14160fe9b sub_1413c5580
 *   0x14160feac sub_141622590
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14160fd50(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14160fd50_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14160fd50_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160fd50_2) == 16, "");

struct s_14160fd50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160fd50_32) == 16, "");

struct s_14160fd50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160fd50_33) == 28, "");

struct s_14160fd50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160fd50_34) == 28, "");

struct s_14160fd50_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160fd50_35) == 28, "");

// 0x14160fd50 sub_14160fd50 (392 bytes)
// likely: that there is no result (heuristic)
void sub_14160fd50(void *a1, uint64_t a2, struct s_14160fd50_2 *a3, uint64_t a4)
{
    struct s_14160fd50_32 *v1, *v3;
    uint64_t v2, v4, v6, v7, v8, v9, v13;
    void *v5, *v10, *v11, *v12, *v14, *v16, *v20;
    struct s_14160fd50_33 *v15, *v19;
    struct s_14160fd50_35 *v17;
    uint32_t v18, v22;
    struct s_14160fd50_34 *v21;

    sub_141623a70(a1, a2) /* likely */;
    v1 = *(ptr_u *)a1;
    v2 = a4 & v1->f0x8_64;
    v1->f0x0_64 = v1->f0x0_64 + 1;
    v3 = *(ptr_u *)a1;
    v4 = (v2 << 6) + (uint64_t)v3;
    v5 = (void *)(v4 + 16);
    v6 = *(uint64_u *)v5;
    if (v6 != -2) {
        v7 = v3->f0x8_64;
        v8 = v2;
        do {
            v8 = (v8 + 1) & v7;
            v9 = v8 << 6;
        } while (*(uint64_u *)((void *)v3 + v9 + 16) != -2);
        v10 = (void *)v3 + 16;
        v11 = v10 + v9;
        v12 = (void *)(v4 + 24);
        v13 = *(uint64_u *)v12;
        if (v13 != v2) {
            v14 = v10 + (v13 << 6);
            while (*(uint64_u *)v14 != v2) {
                v14 = v10 + (*(uint64_u *)v14 << 6);
            }
            if (v11 != NULL) {
                *(uint64_u *)v11 = v6;
                *(uint64_u *)(v11 + 8) = *(uint64_u *)v12;
                sub_141611ee0(v11 + 16, v4 + 32);
            }
            *(uint64_u *)v14 = v8;
            *(uint32_u *)(v4 + 32) = a3->f0x0_32;
            v15 = (struct s_14160fd50_33 *)a3->f0x8_64;
            v15->f0x18_32 = v15->f0x18_32 + 1;
            v16 = (void *)(v4 + 40);
            v17 = *(ptr_u *)v16;
            v18 = v17->f0x18_32;
            v17->f0x18_32 = v18 - 1;
            if (v18 == 1) {
                sub_1413c5580(v17);
            }
            *(ptr_u *)v16 = v15;
            sub_141622590(v4 + 48, (void *)a3 + 16);
            *(uint64_u *)v5 = 0xffffffffffffffff;
        } else {
            if (v11 != NULL) {
                *(uint64_u *)v11 = v6;
                *(uint64_u *)(v11 + 8) = *(uint64_u *)v12;
                sub_141611ee0(v11 + 16, v4 + 32);
            }
            *(uint32_u *)(v4 + 32) = a3->f0x0_32;
            v19 = (struct s_14160fd50_33 *)a3->f0x8_64;
            v19->f0x18_32 = v19->f0x18_32 + 1;
            v20 = (void *)(v4 + 40);
            v21 = *(ptr_u *)v20;
            v22 = v21->f0x18_32;
            v21->f0x18_32 = v22 - 1;
            if (v22 == 1) {
                sub_1413c5580(v21);
            }
            *(ptr_u *)v20 = v19;
            sub_141622590(v4 + 48, (void *)a3 + 16);
            *(uint64_u *)v5 = v8;
        }
    } else {
        *(uint64_u *)v5 = 0xffffffffffffffff;
        sub_141611ee0(v4 + 32, a3);
    }
    *(uint64_u *)(v4 + 24) = v2;
    return;
}
