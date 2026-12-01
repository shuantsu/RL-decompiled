/* sub_1410ad040 @ 0x1410ad040
 * 278 bytes, 16 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410ad066 EnterCriticalSection (import)
 *   0x1410ad0ed sub_1410ace70
 *   0x1410ad0f6 LeaveCriticalSection (import)
 *   0x1410ad136 (indirect)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410ad040(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410ad040_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1410ad040_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ad040_0) == 40, "");

struct s_1410ad040_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64;
    uint64_t f0x48_64; /* struct s_1410ad040_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ad040_32) == 80, "");

struct s_1410ad040_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_1410ad040_34 * */
    uint8_t _pad_0x68[20];
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ad040_33) == 128, "");

struct s_1410ad040_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1096];
    uint32_t f0x448_32;
    uint8_t _pad_0x44c[4];
    uint64_t f0x450_64; /* struct s_1410ad040_37 * */
    uint64_t f0x458_64; /* struct s_1410ad040_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ad040_34) == 1120, "");

struct s_1410ad040_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1410ad040_36 * */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_1410ad040_35 * */
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ad040_35) == 40, "");

struct s_1410ad040_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1410ad040_37 * */
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ad040_36) == 36, "");

struct s_1410ad040_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1410ad040_37 * */
    uint8_t _pad_0x8[64];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ad040_37) == 80, "");

// 0x1410ad040 sub_1410ad040 (278 bytes)
// likely: that there is no result (heuristic)
void sub_1410ad040(struct s_1410ad040_0 *a1, uint32_t a2)
{
    struct s_1410ad040_32 *v1;
    struct s_1410ad040_34 *v2;
    void *v3, *v6, *v14;
    struct s_1410ad040_33 *v4;
    uint128_t v5;
    uint64_t v7, v12;
    struct s_1410ad040_35 *v8, *v11, *v13;
    struct s_1410ad040_36 *v9;
    struct s_1410ad040_37 *v10;

    v1 = (struct s_1410ad040_32 *)a1->f0x20_64;
    v2 = *(ptr_u *)(v1->f0x48_64 + 96);
    v3 = (void *)v2 + 24;
    EnterCriticalSection(v3) /* likely */;
    v4 = (struct s_1410ad040_33 *)v1->f0x48_64;
    v5 = *(uint128_u *)((void *)v1 + 56);
    v1->f0x40_64 = 0;
    if (v4->f0x7c_32 == 1) {
        v6 = (void *)v4->f0x28_64;
        v7 = v1->f0x14_32 + v1->f0x8_64;
        if (v7 > *(uint64_u *)v6) {
            *(uint64_u *)v6 = v7;
        }
    }
    v8 = (struct s_1410ad040_35 *)(uint64_t)v_shuffle8x16(v5, v5, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
    v9 = (struct s_1410ad040_36 *)v8->f0x8_64;
    v10 = (struct s_1410ad040_37 *)v9->f0x10_64;
    v10->f0x48_64 = 0;
    v10->f0x0_64 = 0;
    if (v2->f0x458_64 != 0) {
        *(ptr_u *)v2->f0x450_64 = v10;
    } else {
        v2->f0x458_64 = (uint64_t)v10;
    }
    v2->f0x448_32 = v2->f0x448_32 + 1;
    v2->f0x450_64 = (uint64_t)v10;
    v9->f0x10_64 = 0;
    if (a2 != 1 && v9->f0x20_32 != -1) {
        sub_1410ace70((void *)v2 + 192, v9);
    }
    LeaveCriticalSection(v3) /* likely */;
    if (v8 == NULL) {
        return;
    }
    v11 = v8;
    v12 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
    do {
        v13 = (struct s_1410ad040_35 *)v8->f0x18_64;
        if (v8 != v11) {
            *(ptr_u *)24 = v13;
        } else {
            v11 = v13;
        }
        v14 = (void *)v8->f0x20_64;
        VCALL(v14, 6)(v14, v8, a2, v12) /* likely */;
        v8 = v13;
        v12 = (__clobbered_r9 & 0xffffffffffffff00) | 0;
    } while (v8 != NULL);
    return;
}
