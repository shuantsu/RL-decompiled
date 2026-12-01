/* sub_14099ee50 @ 0x14099ee50
 * 363 bytes, 14 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14099eea8 sub_1403886e0
 *   0x14099ef1e sub_140412ca0
 *   0x14099ef33 sub_1403886e0
 *   0x14099ef5b sub_14099d090
 *   0x14099ef8c (indirect)
 *   0x14099efaa (indirect)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14099ee50(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405cf810_1 (likely: the first parameter of 95 functions, structs.tsv)
 */
struct s_14099ee50_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[256];
            uint32_t f0x100_32;
            uint32_t f0x104_32;
            uint32_t f0x108_32;
            uint8_t _pad_0x10c[372];
            uint64_t f0x280_64; /* struct s_14099ee50_33 * */
            uint8_t _pad_0x288[628];
            uint8_t f0x4fc_8;
            uint8_t _pad_0x4fd[35];
            uint32_t f0x520_32;
            uint32_t f0x524_32;
            uint32_t f0x528_32;
            uint32_t f0x52c_32;
            uint32_t f0x530_32;
            uint32_t f0x534_32;
            uint8_t _pad_0x538[104];
            uint64_t f0x5a0_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1276];
            uint32_t f0x4fc_32;
            uint8_t _pad1_0x500[44];
            uint64_t f0x52c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099ee50_0) == 1448, "");

struct s_14099ee50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099ee50_32) == 12, "");

struct s_14099ee50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[872];
    uint8_t f0x368_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099ee50_33) == 873, "");

struct s_14099ee50_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099ee50_34) == 12, "");

// 0x14099ee50 sub_14099ee50 (363 bytes)
// likely: that there is no result (heuristic)
void sub_14099ee50(struct s_14099ee50_0 *a1, uint32_t a2)
{
    struct s_14099ee50_33 *v1;
    uint32_t v2, v4, v5, v7, v9;
    struct s_14099ee50_34 *v3;
    struct s_14099ee50_32 *v6;
    void *v8;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;

    if ((a1->f0x4fc_8 & 4) != 0) {
        if (a2 == 0) {
            v1 = (struct s_14099ee50_33 *)a1->f0x280_64;
            if (v1 != NULL && (v1->f0x368_8 & 1) == 0) {
                v2 = a1->f0x104_32;
                local_18 = a1->f0x100_32;
                local_10 = a1->f0x108_32;
                local_14 = v2;
                if ((uint32_t)sub_140412ca0(&local_18, (void *)a1 + 1312) != 0) {
                    sub_14099d090(a1);
                } else {
                    v3 = (struct s_14099ee50_34 *)sub_1403886e0((void *)a1 + 208, &local_18);
                    if (v3->f0x0_32 != a1->f0x52c_32) {
                        sub_14099d090(a1);
                    } else if (v3->f0x4_32 != a1->f0x530_32) {
                        sub_14099d090(a1);
                    } else if (v3->f0x8_32 != a1->f0x534_32) {
                        sub_14099d090(a1);
                    }
                }
            }
        }
    } else if (a2 != 0) {
        v4 = a1->f0x104_32;
        v5 = a1->f0x108_32;
        a1->f0x520_32 = a1->f0x100_32;
        a1->f0x524_32 = v4;
        a1->f0x528_32 = v5;
        v6 = (struct s_14099ee50_32 *)sub_1403886e0((void *)a1 + 208, &local_18);
        a1->f0x52c_64 = v6->f0x0_64;
        a1->f0x534_32 = v6->f0x8_32;
    }
    v7 = a1->f0x4fc_32;
    v8 = (void *)a1->f0x5a0_64;
    a1->f0x4fc_32 = (((a2 << 2) ^ v7) & 4) ^ v7;
    if (v8 != NULL) {
        v9 = (uint32_t)VCALL(v8, 95)(v8) /* likely */;
        VCALL(v8, 94)(v8, (a1->f0x4fc_8 & 4) == 0 ? v9 & 0xfffffffd : v9 | 2) /* likely */;
    }
    return;
}
