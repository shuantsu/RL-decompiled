/* sub_14187eeb0 @ 0x14187eeb0
 * 512 bytes, 22 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ffd48
 * calls:
 *   0x14187eef6 TlsGetValue (import)
 *   0x14187ef04 sub_14180d7e0
 *   0x14187ef11 sub_1417dbf90
 *   0x14187ef27 sub_1417c06e0
 *   0x14187ef3f sub_14185f5c0
 *   0x14187ef59 sub_14185f5c0
 *   0x14187ef9c (indirect)
 *   0x14187efbc (indirect)
 *   0x14187efe4 sub_14185f630
 *   0x14187f00e sub_141802b30
 *   0x14187f020 sub_1418030d0
 *   0x14187f040 sub_14185f630
 *   0x14187f056 (indirect)
 *   0x14187f060 TlsGetValue (import)
 *   0x14187f06e sub_14180d7e0
 *   0x14187f07b sub_1417d9950
 *   0x14187f091 sub_1417c07d0
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 *   0x14255ab90 g_14255ab90 read 8
 * interface:
 *   signature: void sub_14187eeb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14187e410_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x518_64, f0x5d0_64 */

struct s_14187eeb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141802b30_0 * */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187eeb0_0) == 56, "");

struct s_14187eeb0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14187eeb0_33 * */
    uint8_t _pad_0x8[120];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187eeb0_32) == 132, "");

struct s_1417dbf90_0; /* likely: accessed elsewhere (types.h) */

struct s_14187eeb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[30];
    uint16_t f0x1e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187eeb0_33) == 32, "");

struct s_14187eeb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[340];
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187eeb0_34) == 344, "");

struct s_14187eeb0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187eeb0_35) == 12, "");

struct s_141802b30_0; /* likely: accessed elsewhere (types.h) */

struct s_1417d9950_0; /* likely: accessed elsewhere (types.h) */

// 0x14187eeb0 sub_14187eeb0 (512 bytes)
// likely: that there is no result; parameter a3, a4 (heuristic)
void sub_14187eeb0(struct s_14187eeb0_0 *a1, struct class_14207d4d0 *a2, uint64_t a3, uint64_t a4)
{
    struct s_14187eeb0_32 *v1;
    struct s_1417dbf90_0 *v2;
    uint64_t v3, v9, v15, v18, v19;
    uint32_t v4, v5, v6, v7, v8;
    void *v10, *v11, *v13, *v14;
    bool v12;
    struct s_14187eeb0_35 *v16, *v17;
    struct s_1417d9950_0 *v20;

    v1 = (struct s_14187eeb0_32 *)a2->f0x518_64;
    v2 = (struct s_1417dbf90_0 *)TlsGetValue(v1->f0x80_32, a2, a3, a4, 0xfffffffffffffffe, 15, v1, 0) /* likely */;
    if (v2 == NULL) {
        v2 = (struct s_1417dbf90_0 *)sub_14180d7e0(v1, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417dbf90(v2, 15);
    sub_1417c06e0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v1->f0x0_64 + 30), 0);
    v3 = sub_14185f5c0(*(uint32_u *)(a2->f0x5d0_64 + 340), 6);
    v4 = (uint32_t)sub_14185f5c0(*(uint32_u *)(a2->f0x5d0_64 + 340), 4);
    v5 = v4 < (uint32_t)v3 ? (uint32_t)v3 : v4;
    v6 = a1->f0x30_32;
    if (v5 > v6 || v5 < v6 >> 2) {
        v7 = v5 << 1;
        v8 = v7 < 100 ? 100 : v7;
        if (v8 != v6) {
            v9 = a1->f0x28_64;
            if (v9 != 0) {
                v10 = *(ptr_u *)&g_1425578d0;
                VCALL(v10, 5)(v10, v9) /* likely */;
                a1->f0x28_64 = 0;
            }
            v11 = *(ptr_u *)&g_1425578d0;
            a1->f0x28_64 = VCALL(v11, 2)(v11, (uint64_t)v8 * 24, 0) /* likely */;
            a1->f0x30_32 = v8;
        }
    }
    v12 = v4 == 0;
    if (!v12) {
        v13 = (void *)a1->f0x28_64;
        sub_14185f630(*(uint32_u *)(a2->f0x5d0_64 + 340), 5, v13) /* likely */;
        if (!v12) {
            v14 = v13 + 16;
            v15 = v4;
            do {
                v16 = *(ptr_u *)(v14 - 8);
                v17 = *(ptr_u *)v14;
                if (v16->f0x8_32 >= v17->f0x8_32) {
                    v18 = (uint64_t)v17;
                    v17 = v16;
                    v16 = (struct s_14187eeb0_35 *)v18;
                }
                sub_141802b30(a1->f0x0_64, v16, v17);
                v14 = v14 + 24;
                v15 = v15 - 1;
            } while (v15 != 0);
        }
    }
    sub_1418030d0(a1->f0x0_64);
    if ((uint32_t)v3 != 0) {
        sub_14185f630(*(uint32_u *)(a2->f0x5d0_64 + 340), 7, a1->f0x28_64) /* likely */;
    }
    a1->f0x34_32 = v3;
    v19 = a2->f0x10_64;
    if (v19 != 0) {
        ((fn_t)v19)(a2->f0x18_64) /* likely */;
    }
    v20 = (struct s_1417d9950_0 *)TlsGetValue(v1->f0x80_32) /* likely */;
    if (v20 == NULL) {
        v20 = (struct s_1417d9950_0 *)sub_14180d7e0(v1, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417d9950(v20, 15);
    sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v1->f0x0_64 + 30), 0);
    return;
}
