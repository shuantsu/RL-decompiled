/* sub_1403a8380 @ 0x1403a8380
 * 656 bytes, 40 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403a8403 (indirect)
 *   0x1403a840d sub_1403a8380
 *   0x1403a842f sub_14032b0c0
 *   0x1403a8445 sub_140346840
 *   0x1403a84a2 sub_14033aa80
 *   0x1403a84d0 sub_1403a79e0
 *   0x1403a8518 sub_140330290
 *   0x1403a855f sub_14033a9e0
 *   0x1403a8574 sub_140324820
 *   0x1403a858f sub_140324820
 *   0x1403a85a4 sub_140313030
 *   0x1403a85be sub_140324820
 *   0x1403a85d0 sub_140313030
 *   0x1403a85f3 __security_check_cookie
 * structure: 20 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1423b0de8 g_1423b0de8 read 1
 *   0x1423b8e1c g_1423b8e1c read 4
 * interface:
 *   signature: void sub_1403a8380(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403a8380_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[8];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[44];
            uint64_t f0x40_64; /* struct s_1403a8380_0 * */
            uint8_t _pad_0x48[8];
            uint64_t f0x50_64; /* struct s_1403a8380_32 * */
            uint64_t f0x58_64; /* struct s_1403a8380_33 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a8380_0) == 96, "");

struct s_1403a8380_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a8380_32) == 404, "");

struct s_1403a8380_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403a8380_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a8380_33) == 88, "");

struct s_1403a8380_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a8380_34) == 148, "");

struct s_1403a8380_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_1403a8380_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a8380_35) == 96, "");

struct s_1403a8380_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403a8380_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a8380_36) == 88, "");

struct s_1403a8380_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a8380_37) == 492, "");

// 0x1403a8380 sub_1403a8380 (656 bytes)
// likely: that there is no result (heuristic)
void sub_1403a8380(struct s_1403a8380_0 *a1, uint64_t a2)
{
    uint64_t v1, v4, v8, v16, v17, v18;
    struct s_1403a8380_0 *v2, *v3;
    struct s_1403a8380_32 *v5, *v13;
    struct s_1403a8380_33 *v6, *v14;
    int64_t v7, v15;
    int32_t v9, v12;
    struct s_1403a8380_35 *v10;
    struct s_1403a8380_36 *v11;
    uint64_t local_108;
    uint8_t local_100[8];
    uint8_t local_f8[36];
    uint32_t local_d4;
    uint8_t local_d0[64];
    uint64_t local_90;
    uint32_t local_88;
    uint8_t local_80[64];
    uint64_t local_40;
    uint32_t local_38;

    v1 = a1->f0x10_64;
    if ((v1 & 0x80000000000) == 0) {
        return;
    }
    v2 = a1;
    do {
        if ((v2->f0x10_32 >> 9) & 1) {
            a1->f0x10_64 = v1 & 0xfffff7ffffffffff;
            return;
        }
        v2 = (struct s_1403a8380_0 *)v2->f0x40_64;
    } while (v2 != NULL);
    v3 = (struct s_1403a8380_0 *)a1->f0x40_64;
    if (v3 != NULL) {
        v4 = v3->f0x10_64;
        if ((v4 & 0x80000000000) != 0) {
            if ((v4 >> 56) & 1) {
                VCALL(v3, 41)(v3, v1) /* likely */;
            } else {
                sub_1403a8380(v3, 0) /* likely */;
            }
            if ((a1->f0x10_64 & 0x80000000000) == 0) {
                return;
            }
        }
    }
    a1->f0x10_64 = a1->f0x10_64 & 0xfffff7ffffffffff;
    sub_14032b0c0(local_f8);
    if (a2 == 0) {
        sub_140346840(local_f8, a1, 0);
        local_d4 = 1;
        a2 = (uint64_t)local_f8;
    }
    if (*(uint32_u *)&g_1423b8e1c == 0) {
        v5 = (struct s_1403a8380_32 *)a1->f0x50_64;
        if ((v5->f0x190_32 & 0x200000) != 0 && (*(uint8_t *)&g_1423b0de8 & 1) == 0) {
            v6 = (struct s_1403a8380_33 *)a1->f0x58_64;
            if (v6 == NULL) {
                v7 = 0;
            } else {
                v7 = *(uint32_u *)(v6->f0x50_64 + 144);
            }
            sub_14033aa80(v5, a1, v6, v7, a1, a2);
        }
    }
    if ((*(uint32_u *)(a1->f0x50_64 + 400) & 0x800000) != 0) {
        local_108 = 0;
        *(uint64_u *)local_100 = 0;
        sub_1403a79e0(a1, &local_108, 0);
        if (*(int32_u *)local_100 >= 1) {
            v8 = 0;
            v9 = 0;
            do {
                v10 = *(ptr_u *)(v8 + local_108);
                v11 = (struct s_1403a8380_36 *)v10->f0x58_64;
                if (v11 == NULL || (*(uint32_u *)(v11->f0x50_64 + 488) & 0x1000000) == 0) {
                    v11 = NULL;
                }
                sub_140330290(a2, v11, v10);
                v12 = v9 + 1;
                v8 = v8 + 8;
                v9 = v12;
            } while (v9 < *(int32_u *)local_100);
        }
        v13 = (struct s_1403a8380_32 *)a1->f0x50_64;
        if ((v13->f0x190_32 & 0x800000) != 0) {
            v14 = (struct s_1403a8380_33 *)a1->f0x58_64;
            if (v14 == NULL) {
                v15 = 0;
            } else {
                v15 = *(uint32_u *)(v14->f0x50_64 + 144);
            }
            sub_14033a9e0(v13, a1, v14, v15, a1, a2);
        }
        *(uint64_u *)local_100 = 0;
        v16 = local_108;
        if (v16 != 0) {
            sub_140324820(v16) /* likely */;
        }
    }
    local_38 = 0;
    v17 = local_40;
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
        local_40 = 0;
    }
    sub_140313030(local_80);
    local_88 = 0;
    v18 = local_90;
    if (v18 != 0) {
        sub_140324820(v18) /* likely */;
        local_90 = 0;
    }
    sub_140313030(local_d0);
    return;
}
