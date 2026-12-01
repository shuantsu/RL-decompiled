/* sub_14163d210 @ 0x14163d210
 * 282 bytes, 13 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14163d259 sub_141571eb0
 *   0x14163d26f sub_141652250
 *   0x14163d2a0 sub_1416410f0
 *   0x14163d2c4 (indirect)
 *   0x14163d308 sub_14163cf80
 *   0x14163d320 sub_14163cf80
 * structure: 4 ifs, 1 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14163d210(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14163d210_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[12];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64; /* struct s_14163d210_36 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64; /* struct s_14163d210_32 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163d210_1) == 32, "");

struct s_14163cf80_2; /* likely: accessed elsewhere (types.h) */

struct s_14163d210_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[480];
    uint64_t f0x1e0_64; /* struct s_14163d210_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163d210_0) == 488, "");

struct s_14163d210_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14163d210_33 * */
    uint8_t _pad_0x30[24];
    uint64_t f0x48_64; /* struct s_14163cf80_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163d210_32) == 80, "");

struct s_14163d210_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64; /* struct s_14163d210_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163d210_33) == 256, "");

struct s_141652250_2; /* likely: accessed elsewhere (types.h) */

struct s_14163d210_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_14163d210_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163d210_34) == 152, "");

struct s_14163d210_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163d210_35) == 208, "");

struct s_14163d210_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163d210_36) == 8, "");

struct s_14163d210_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163d210_37) == 16, "");

struct s_14163d210_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
    uint8_t _pad_0xb8[40];
    uint64_t f0xe0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163d210_38) == 232, "");

struct s_14163d210_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163d210_39) == 8, "");

struct s_14163cf80_1; /* likely: accessed elsewhere (types.h) */

// 0x14163d210 sub_14163d210 (282 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_14163d210(struct s_14163d210_0 *a1, struct s_14163d210_1 *a2, struct s_14163cf80_2 *a3)
{
    uint32_t v1, v2;
    struct s_14163d210_35 *v3;
    void *v4;
    struct s_14163d210_37 *v5;
    uint64_t v6, v10;
    struct s_141652250_2 *v7;
    struct s_14163d210_34 *v8;
    struct s_14163d210_36 *v9;
    struct s_14163d210_38 *v11;

    v1 = a2->f0x0_32 & 0x1f;
    v2 = v1 - 5;
    if (v2 > 12) {
        v3 = (struct s_14163d210_35 *)a1->f0x1e0_64;
        return (void *)v3->f0xc8_64;
    }
    switch ((int64_t)(int32_t)v2) {
    case 0: case 11:
        v4 = (void *)sub_14163cf80(a1, a2->f0x10_64, a3);
        return v4;
    case 1:
        break;
    case 2: case 12:
        v5 = (struct s_14163d210_37 *)sub_1416410f0(a2->f0x18_64);
        a2 = (struct s_14163d210_1 *)(((uint64_t)a2->f0x10_32 << 5) + v5->f0x8_64);
        if ((uint8_t)(a2->f0x0_32 & 0x1f) != 6) {
            if (v1 == 7 || v1 == 17) {
                v4 = (void *)sub_14163cf80(a1, a2->f0x10_64, a3);
                return v4;
            }
            v3 = (struct s_14163d210_35 *)a1->f0x1e0_64;
            return (void *)v3->f0xc8_64;
        }
        break;
    case 3: case 4: case 5: case 6: case 7: case 8:
        v3 = (struct s_14163d210_35 *)a1->f0x1e0_64;
        return (void *)v3->f0xc8_64;
    case 9:
        v6 = a2->f0x10_64 + 40;
        v7 = (struct s_141652250_2 *)sub_141571eb0(*(uint64_u *)v6);
        v8 = *(ptr_u *)(*(uint64_u *)v6 + 248);
        goto L_b3;
    case 10:
        v4 = (void *)sub_14163cf80(a1, *(uint64_u *)(a2->f0x10_64 + 72), a3);
        return v4;
    default:
        __unreachable();
    }
    v9 = (struct s_14163d210_36 *)a2->f0x18_64;
    v10 = (int32_t)a2->f0x10_32;
    v8 = (struct s_14163d210_34 *)VCALL(v9, 7)(v9) /* likely */;
    v11 = (struct s_14163d210_38 *)v8->f0x90_64;
    v7 = (struct s_141652250_2 *)(((int64_t)*(int32_u *)(*(uint64_u *)(v11->f0xe0_64 + (v10 << 3)) + 4) << 4) + v11->f0xb0_64);
L_b3:
    v3 = (struct s_14163d210_35 *)sub_141652250(a1, v8, v7);
    if (v3 != NULL) {
        return (void *)v3->f0xc8_64;
    }
    v3 = (struct s_14163d210_35 *)a1->f0x1e0_64;
    return (void *)v3->f0xc8_64;
}
