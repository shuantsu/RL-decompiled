/* sub_140730cc0 @ 0x140730cc0
 * 372 bytes, 24 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140730d2c sub_140824770
 *   0x140730d68 sub_1405cd270
 *   0x140730dd9 sub_140733ef0
 * structure: 15 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140730cc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140730cc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1072];
    uint32_t f0x430_32;
    uint8_t _pad_0x434[20];
    uint64_t f0x448_64; /* struct s_140730cc0_32 * */
    uint8_t _pad_0x450[48];
    uint64_t f0x480_64; /* pointer */
    uint32_t f0x488_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140730cc0_0) == 1164, "");

struct s_140730cc0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140730cc0_3) == 36, "");

struct s_140730cc0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140730cc0_1) == 12, "");

struct s_140730cc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[624];
    uint8_t f0x2ac_8;
    uint8_t _pad_0x2ad[51];
    uint32_t f0x2e0_32;
    uint8_t _pad_0x2e4[4];
    uint64_t f0x2e8_64; /* struct s_140730cc0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140730cc0_32) == 752, "");

struct s_140730cc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140730cc0_34 * */
    uint8_t _pad_0x58[16];
    uint64_t f0x68_64; /* struct s_140733ef0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140730cc0_33) == 112, "");

struct s_140730cc0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140730cc0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140730cc0_34) == 136, "");

struct s_140733ef0_0; /* likely: accessed elsewhere (types.h) */

// 0x140730cc0 sub_140730cc0 (372 bytes)
// likely: the result (heuristic)
int32_t sub_140730cc0(struct s_140730cc0_0 *a1, struct s_140730cc0_1 *a2, void *a3, struct s_140730cc0_3 *a4)
{
    struct s_140730cc0_32 *v1;
    uint32_t v2;
    struct s_140730cc0_33 *v3;
    uint64_t v4;
    struct s_140730cc0_34 *v5;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_18;
    uint32_t local_10;

    v1 = (struct s_140730cc0_32 *)a1->f0x448_64;
    while (v1 != NULL) {
        if ((v1->f0x2ac_8 & 1) == 0) goto continue_b3;
        v2 = a2->f0x8_32;
        local_18 = a2->f0x0_64;
        local_28 = 0;
        local_20 = 0;
        local_10 = v2;
        if ((uint32_t)sub_140824770(v1, &local_18, &local_28) == 0) goto continue_b3;
        if (a3 != NULL) {
            *(uint128_u *)a3 = *(uint128_u *)((void *)v1 + 688);
        }
        if (a4 != NULL) {
            *(uint128_u *)a4 = *(uint128_u *)((void *)v1 + 704);
            *(uint128_u *)((void *)a4 + 16) = *(uint128_u *)((void *)v1 + 720);
            a4->f0x20_32 = v1->f0x2e0_32;
        }
        return v1->f0x38_32;
    continue_b3:
        v1 = (struct s_140730cc0_32 *)v1->f0x2e8_64;
    }
    if ((int32_t)a1->f0x488_32 >= 1) {
        v3 = *(ptr_u *)a1->f0x480_64;
        if (v3 != NULL) {
            if (v3->f0x68_64 != 0) {
                v4 = sub_1405cd270();
                if (v4 == 0) {
                    a1 = (struct s_140730cc0_0 *)sub_140733ef0(*(uint64_u *)(*(uint64_u *)a1->f0x480_64 + 104));
                } else {
                    v5 = (struct s_140730cc0_34 *)v3->f0x50_64;
                    if (v5 != NULL) {
                        while ((uint64_t)v5 != v4) {
                            v5 = (struct s_140730cc0_34 *)v5->f0x80_64;
                            if (v5 == NULL) goto L_b19;
                        }
                        a1 = (struct s_140730cc0_0 *)sub_140733ef0(*(uint64_u *)(*(uint64_u *)a1->f0x480_64 + 104));
                    }
                }
            }
        }
    }
L_b19:
    if (a3 != NULL) {
        *(uint128_u *)a3 = *(uint128_u *)((void *)a1 + 1024);
    }
    if (a4 == NULL) {
        return 0xffffffff;
    }
    *(uint128_u *)a4 = *(uint128_u *)((void *)a1 + 1040);
    *(uint128_u *)((void *)a4 + 16) = *(uint128_u *)((void *)a1 + 1056);
    a4->f0x20_32 = a1->f0x430_32;
    return 0xffffffff;
}
