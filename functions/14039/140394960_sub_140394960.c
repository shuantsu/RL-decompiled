/* sub_140394960 @ 0x140394960
 * 409 bytes, 22 blocks, 129 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ba3b0
 * calls:
 *   0x140394a12 sub_1402d7bd0
 *   0x140394a2f sub_140324c10
 *   0x140394a4c memcpy (import)
 *   0x140394a82 sub_1402d7bd0
 *   0x140394a9f sub_140324c10
 *   0x140394abd memcpy (import)
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140394960(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140394960_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140394960_0) == 16, "");

struct s_140394960_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140394960_2) == 12, "");

struct s_140394960_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140394960_1) == 12, "");

// 0x140394960 sub_140394960 (409 bytes)
// likely: the result (heuristic)
struct s_140394960_0 *sub_140394960(struct s_140394960_0 *a1, struct s_140394960_1 *a2, struct s_140394960_2 *a3, uint64_t a4)
{
    uint64_t v1, v12, v13, v14, v21, v22;
    uint32_t v2, v5, v9, v16;
    int64_t v3;
    int32_t v4, v6, v7, v10, v11, v17, v19, v20, v23;
    bool v8, v18;
    void *v15;
    uint32_t local_48;

    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    local_48 = 1;
    if ((int32_t)a2->f0x8_32 < 1) {
        return a1;
    }
    v1 = 0;
    v2 = a4;
    v3 = 0;
    v4 = 0;
    do {
        v5 = *(uint32_u *)(v1 + a2->f0x0_64 + 8);
        if ((v5 == 0 ? 0 : v5 - 1) == 0 && v2 != 0) goto continue_b20;
        v6 = a1->f0x8_32;
        v7 = v6 - 1;
        v8 = v6 == 0;
        if ((v8 ? 0 : v7) != 0 || (v2 == 0 && v3 >= 1)) {
            v9 = a3->f0x8_32;
            if (v9 != 0) {
                v10 = v6 + (v8 ? v9 : v9 - 1);
                a1->f0x8_32 = v10;
                v11 = a1->f0xc_32;
                if (v10 > v11) {
                    v12 = sub_1402d7bd0((uint32_t)v10, (uint32_t)v11, 2);
                    a1->f0xc_32 = v12;
                    v13 = a1->f0x0_64;
                    if (v13 != 0 || (int32_t)v12 >= 1) {
                        a1->f0x0_64 = sub_140324c10(v13, (uint32_t)(v12 << 1), 8) /* likely */;
                    }
                }
                memcpy(a1->f0x0_64 + ((int64_t)(v6 != 0 ? v7 : v6) << 1), a3->f0x0_64, (int64_t)(int32_t)a3->f0x8_32 << 1) /* likely */;
            }
        }
        v14 = a2->f0x0_64 + v1;
        v15 = (void *)(v14 + 8);
        v16 = *(uint32_u *)v15;
        if (v16 != 0) {
            v17 = a1->f0x8_32;
            v18 = v17 == 0;
            v19 = v17 + (v18 ? v16 : v16 - 1);
            a1->f0x8_32 = v19;
            v20 = a1->f0xc_32;
            if (v19 > v20) {
                v21 = sub_1402d7bd0((uint32_t)v19, (uint32_t)v20, 2);
                a1->f0xc_32 = v21;
                v22 = a1->f0x0_64;
                if (v22 != 0 || (int32_t)v21 >= 1) {
                    a1->f0x0_64 = sub_140324c10(v22, (uint32_t)(v21 << 1), 8) /* likely */;
                }
            }
            memcpy(a1->f0x0_64 + ((int64_t)(v18 ? v17 : v17 - 1) << 1), *(uint64_u *)v14, (int64_t)*(int32_u *)v15 << 1) /* likely */;
        }
    continue_b20:
        v23 = v4 + 1;
        v1 = v1 + 16;
        v2 = a4;
        v3 = v3 + 1;
        v4 = v23;
    } while (v4 < (int32_t)a2->f0x8_32);
    return a1;
}
