/* sub_1417cc760 @ 0x1417cc760
 * 821 bytes, 27 blocks, 210 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fd000
 * calls:
 *   0x1417cc7af TlsGetValue (import)
 *   0x1417cc7bd sub_14180d7e0
 *   0x1417cc7c8 sub_1417dbf90
 *   0x1417cc7de sub_1417c06e0
 *   0x1417cc847 (indirect)
 *   0x1417cc868 sub_141753c30
 *   0x1417cc888 memset (import)
 *   0x1417cc8b0 (indirect)
 *   0x1417cc8dd (indirect)
 *   0x1417cc8fe (indirect)
 *   0x1417cc94d (indirect)
 *   0x1417cc96a (indirect)
 *   0x1417cc982 (indirect)
 *   0x1417cc9a3 (indirect)
 *   0x1417cc9f2 sub_141775210
 *   0x1417cca45 TlsGetValue (import)
 *   0x1417cca53 sub_14180d7e0
 *   0x1417cca5e sub_1417d9950
 *   0x1417cca77 sub_1417c07d0
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14207bb88 "Contact"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 *   0x1425578d0 g_1425578d0 read 8
 *   0x14255ab90 g_14255ab90 read 8
 * interface:
 *   signature: void sub_1417cc760(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417cc760_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2320];
    uint64_t f0x910_64; /* pointer */
    uint64_t f0x918_64;
    uint64_t f0x920_64;
    uint32_t f0x928_32;
    uint8_t _pad_0x92c[100];
    uint64_t f0x990_64; /* struct s_1417cc760_32 * */
    uint8_t _pad_0x998[120];
    uint32_t f0xa10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417cc760_0) == 2580, "");

struct s_1417dbf90_0; /* likely: accessed elsewhere (types.h) */

struct s_1417cc760_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417cc760_32) == 4, "");

struct s_1417cc760_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417cc760_33) == 36, "");

struct s_1417cc760_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417cc760_34) == 40, "");

struct s_141775210_0; /* likely: accessed elsewhere (types.h) */

struct s_1417cc760_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417cc760_35) == 40, "");

struct s_1417cc760_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417cc760_36) == 40, "");

struct s_1417d9950_0; /* likely: accessed elsewhere (types.h) */

// 0x1417cc760 sub_1417cc760 (821 bytes)
// likely: that there is no result (heuristic)
void sub_1417cc760(struct s_1417cc760_0 *a1, void *a2, uint32_t a3)
{
    struct s_1417dbf90_0 *v1;
    struct s_1417cc760_33 *v2;
    uint32_t v3, v5, v6, v7, v11, v25;
    void *v4, *v8, *v17, *v19, *v21, *v23;
    uint64_t v9, v10, v12, v13, v14, v22, v24;
    struct s_1417cc760_34 *v15;
    struct s_141775210_0 *v16;
    struct s_1417cc760_35 *v18;
    struct s_1417cc760_36 *v20;
    struct s_1417d9950_0 *v26;
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint32_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint32_t local_40;

    local_58 = 0xfffffffffffffffe;
    local_50 = 1;
    local_48 = (uint64_t)&a1->f0x990_64;
    local_40 = 0;
    v1 = (struct s_1417dbf90_0 *)TlsGetValue(a1->f0xa10_32) /* likely */;
    if (v1 == NULL) {
        v1 = (struct s_1417dbf90_0 *)sub_14180d7e0((void *)a1 + 2448, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417dbf90(v1, 1);
    sub_1417c06e0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(a1->f0x990_64 + 2), 0);
    if (a3 != 0) {
        v2 = a2 + 8;
        v3 = 0;
        do {
            v4 = (void *)v2 - 8;
            if (*(uint64_u *)v4 == 0 || v2->f0x0_64 == 0) goto continue_b22;
            v5 = a1->f0x928_32;
            v6 = v5 & 0x3ff;
            v7 = (v5 - v6) >> 10;
            if (v7 >= (uint32_t)((a1->f0x918_64 - a1->f0x910_64) >> 3)) {
                v8 = *(ptr_u *)&g_1425578d0;
                v9 = VCALL(v8, 2)(v8, 0x4000, 131) /* likely */;
                v10 = a1->f0x918_64;
                if (a1->f0x920_64 <= v10) {
                    sub_141753c30((void *)a1 + 2320, (uint32_t)(((int64_t)(v10 - a1->f0x910_64) >> 3 << 1) + 2));
                }
                *(uint64_u *)a1->f0x918_64 = v9;
                a1->f0x918_64 = a1->f0x918_64 + 8;
                memset(*(uint64_u *)(a1->f0x910_64 + ((uint64_t)v7 << 3)), 0, 0x4000) /* likely */;
            }
            v11 = v6 << 1;
            v12 = (uint64_t)v7 << 3;
            v13 = (uint64_t)v11 << 3;
            v14 = *(uint64_u *)(a1->f0x910_64 + v12) + v13;
            v15 = *(ptr_u *)&g_1425578c8;
            if (v15 == NULL) {
                __trap("bp");
            }
            v16 = (struct s_141775210_0 *)VCALL(&v15->f0x20_64, 6)((void *)v15 + 32) /* likely */;
            v17 = *(ptr_u *)(a1->f0x910_64 + v12);
            v18 = *(ptr_u *)&g_1425578c8;
            if (*(uint64_u *)(v17 + v13) != 0) {
                if (v18 == NULL) {
                    __trap("bp");
                }
                v19 = (void *)VCALL(&v18->f0x20_64, 6)((void *)v18 + 32, v17) /* likely */;
                VCALL(v19, 8)(v19, *(uint64_u *)(*(uint64_u *)(a1->f0x910_64 + v12) + v13), v14, 32) /* likely */;
                v20 = *(ptr_u *)&g_1425578c8;
                if (v20 == NULL) {
                    __trap("bp");
                }
                v21 = (void *)VCALL(&v20->f0x20_64, 6)((void *)v20 + 32) /* likely */;
                VCALL(v21, 8)(v21, *(uint64_u *)(*(uint64_u *)(a1->f0x910_64 + v12) + ((uint64_t)(v11 + 1) << 3)), v14, 32) /* likely */;
                v22 = (uint64_t)v3 * 56;
                local_60 = 32;
                local_68 = v2->f0x20_32;
                local_70 = (uint64_t)a2 + 28 + v22;
                local_78 = (uint64_t)a2 + 16 + v22;
            } else {
                if (v18 == NULL) {
                    __trap("bp");
                }
                v23 = (void *)VCALL(&v18->f0x20_64, 6)((void *)v18 + 32) /* likely */;
                VCALL(v23, 5)(v23, v14, 11, "Contact", 32) /* likely */;
                v24 = (uint64_t)v3 * 56;
                local_60 = 32;
                local_68 = v2->f0x20_32;
                local_70 = (uint64_t)a2 + 28 + v24;
                local_78 = (uint64_t)a2 + 16 + v24;
            }
            sub_141775210(v16, v14, *(uint64_u *)v4, v2->f0x0_64, local_78, local_70, local_68, local_60);
            *(uint64_u *)(*(uint64_u *)(a1->f0x910_64 + v12) + v13) = *(uint64_u *)v4;
            *(uint64_u *)(*(uint64_u *)(a1->f0x910_64 + v12) + ((uint64_t)(v11 + 1) << 3)) = v2->f0x0_64;
            a1->f0x928_32 = a1->f0x928_32 + 1;
        continue_b22:
            v25 = v3 + 1;
            v2 = (void *)v2 + 56;
            v3 = v25;
        } while (v3 < a3);
    }
    v26 = (struct s_1417d9950_0 *)TlsGetValue(a1->f0xa10_32) /* likely */;
    if (v26 == NULL) {
        v26 = (struct s_1417d9950_0 *)sub_14180d7e0((void *)a1 + 2448, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417d9950(v26, 1);
    sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(a1->f0x990_64 + 2), 0);
    return;
}
