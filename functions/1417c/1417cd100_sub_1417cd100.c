/* sub_1417cd100 @ 0x1417cd100
 * 328 bytes, 16 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fd018
 * calls:
 *   0x1417cd142 TlsGetValue (import)
 *   0x1417cd150 sub_14180d7e0
 *   0x1417cd15a sub_1417dbf90
 *   0x1417cd170 sub_1417c06e0
 *   0x1417cd19b (indirect)
 *   0x1417cd1b4 (indirect)
 *   0x1417cd1d2 (indirect)
 *   0x1417cd1eb (indirect)
 *   0x1417cd1ff TlsGetValue (import)
 *   0x1417cd20d sub_14180d7e0
 *   0x1417cd217 sub_1417d9950
 *   0x1417cd22d sub_1417c07d0
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 *   0x14255ab90 g_14255ab90 read 8
 * interface:
 *   signature: void sub_1417cd100(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417cd100_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2448];
    uint64_t f0x990_64; /* struct s_1417cd100_32 * */
    uint8_t _pad_0x998[120];
    uint32_t f0xa10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417cd100_0) == 2580, "");

struct s_1417dbf90_0; /* likely: accessed elsewhere (types.h) */

struct s_1417cd100_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6];
    uint16_t f0x6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417cd100_32) == 8, "");

struct s_1417cd100_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417cd100_33) == 12, "");

struct s_1417cd100_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417cd100_34) == 40, "");

struct s_1417cd100_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417cd100_35) == 40, "");

struct s_1417d9950_0; /* likely: accessed elsewhere (types.h) */

// 0x1417cd100 sub_1417cd100 (328 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_1417cd100(struct s_1417cd100_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    struct s_1417dbf90_0 *v1;
    struct s_1417cd100_33 *v2;
    uint64_t v3;
    uint8_t v4;
    struct s_1417cd100_35 *v5;
    void *v6, *v8;
    struct s_1417cd100_34 *v7;
    struct s_1417d9950_0 *v9;

    v1 = (struct s_1417dbf90_0 *)TlsGetValue(a1->f0xa10_32, a2, a3, a4, 0xfffffffffffffffe, 3, (void *)a1 + 2448, 0) /* likely */;
    if (v1 == NULL) {
        v1 = (struct s_1417dbf90_0 *)sub_14180d7e0((void *)a1 + 2448, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417dbf90(v1, 3);
    sub_1417c06e0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(a1->f0x990_64 + 6), 0);
    if ((uint32_t)a3 != 0) {
        v2 = a2 + 8;
        v3 = (uint32_t)a3;
        do {
            v4 = v2->f0x8_32;
            if ((v4 & 1) == 0) {
                if ((v4 & 2) == 0) goto continue_b12;
                v5 = *(ptr_u *)&g_1425578c8;
                if (v5 == NULL) {
                    __trap("bp");
                }
                v6 = (void *)VCALL(&v5->f0x20_64, 6)((void *)v5 + 32) /* likely */;
                VCALL(v6, 8)(v6, *(uint64_u *)((void *)v2 - 8) + 1, v2->f0x0_64, 128) /* likely */;
            } else {
                v7 = *(ptr_u *)&g_1425578c8;
                if (v7 == NULL) {
                    __trap("bp");
                }
                v8 = (void *)VCALL(&v7->f0x20_64, 6)((void *)v7 + 32) /* likely */;
                VCALL(v8, 7)(v8, *(uint64_u *)((void *)v2 - 8) + 1, v2->f0x0_64, 128) /* likely */;
            }
        continue_b12:
            v2 = (void *)v2 + 24;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    v9 = (struct s_1417d9950_0 *)TlsGetValue(a1->f0xa10_32) /* likely */;
    if (v9 == NULL) {
        v9 = (struct s_1417d9950_0 *)sub_14180d7e0((void *)a1 + 2448, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417d9950(v9, 3);
    sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(a1->f0x990_64 + 6), 0);
    return;
}
