/* sub_141640ff0 @ 0x141640ff0
 * 249 bytes, 11 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14164101f (indirect)
 *   0x141641031 sub_14163dba0
 *   0x14164103d sub_14163d9e0
 *   0x14164105a sub_14163b440
 *   0x141641073 sub_1416394b0
 *   0x141641098 strncmp (import)
 *   0x1416410aa sub_141652250
 *   0x1416410db sub_1413c5580
 * structure: 6 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14204dde8 "scaleform.gfx"
 * interface:
 *   signature: i64@rax sub_141640ff0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141640ff0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64; /* struct s_141640ff0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141640ff0_1) == 56, "");

struct s_141640ff0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141640ff0_2) == 40, "");

struct s_141652250_0; /* likely: accessed elsewhere (types.h) */

struct s_141640ff0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141640ff0_32) == 12, "");

struct s_141640ff0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_141640ff0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141640ff0_33) == 64, "");

struct s_141640ff0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14163b440_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141640ff0_34) == 48, "");

struct s_14163b440_0; /* likely: accessed elsewhere (types.h) */

struct s_141640ff0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141640ff0_35) == 36, "");

struct s_141640ff0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141640ff0_36) == 28, "");

// 0x141640ff0 sub_141640ff0 (249 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_141640ff0(struct s_141652250_0 *a1, struct s_141640ff0_1 *a2, struct s_141640ff0_2 *a3)
{
    struct s_141640ff0_32 *v1;
    struct s_141640ff0_33 *v2;
    struct s_141640ff0_34 *v3;
    struct s_14163b440_0 *v4;
    uint64_t v5, v7, v9;
    void *v6;
    struct s_141640ff0_35 *v8;
    struct s_141640ff0_36 *v10;
    uint32_t v11;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_141640ff0_32 *)VCALL(a2, 3)(a2, (int64_t)(int32_t)a3->f0x24_32) /* likely */;
    sub_14163dba0(a2, &shadow_1, (int64_t)(int32_t)v1->f0x8_32);
    v2 = (struct s_141640ff0_33 *)sub_14163d9e0(a2, (int64_t)(int32_t)v1->f0x0_32);
    v3 = (struct s_141640ff0_34 *)a2->f0x30_64;
    v4 = (struct s_14163b440_0 *)v3->f0x28_64;
    if (v4 != NULL) {
        v5 = sub_14163b440(v4, &shadow_1, v2);
        if (v5 != 0) {
            v6 = *(ptr_u *)v5;
            goto L_b7;
        }
    }
    v7 = sub_1416394b0((void *)v3 + 48, &shadow_1, v2);
    if (v7 != 0) {
        v6 = *(ptr_u *)v7;
    } else {
        v8 = (struct s_141640ff0_35 *)v2->f0x38_64;
        v9 = v8->f0x0_64;
        if (v8->f0x20_32 < 13) {
            v6 = *(ptr_u *)v7;
        } else if ((uint32_t)strncmp(v9, "scaleform.gfx", (uint32_t)(v7 + 13)) /* likely */ != 0) {
            v6 = *(ptr_u *)v7;
        } else {
            v6 = (void *)sub_141652250(a1, a2, v1);
        }
    }
L_b7:
    v10 = (struct s_141640ff0_36 *)shadow_1;
    v11 = v10->f0x18_32;
    v10->f0x18_32 = v11 - 1;
    if (v11 == 1) {
        sub_1413c5580(v10);
    }
    return v6;
}
