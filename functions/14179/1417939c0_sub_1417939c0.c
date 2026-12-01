/* sub_1417939c0 @ 0x1417939c0
 * 596 bytes, 31 blocks, 165 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fbeda, unwind sub_1419fbef7
 * calls:
 *   0x141793a08 sub_141793c20
 *   0x141793a17 sub_141747170
 *   0x141793a2d (indirect)
 *   0x141793a7b sub_141747170
 *   0x141793a8f (indirect)
 *   0x141793ac1 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x141793aec sub_141747170
 *   0x141793b00 (indirect)
 *   0x141793b13 sub_14177bdd0
 *   0x141793b37 sub_14177bfe0
 *   0x141793bac sub_141794900
 *   0x141793bd3 sub_14177bdf0
 *   0x141793bd9 sub_141747170
 *   0x141793be7 (indirect)
 * structure: 17 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1417939c0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417937f0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_1417939c0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[28];
            uint32_t f0x1c_32;
            uint64_t f0x20_64; /* struct s_1417939c0_32 * */
            uint8_t _pad_0x28[24];
            uint8_t f0x40_8;
            uint8_t _pad_0x41[3];
            uint32_t f0x44_32;
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[72];
            uint64_t f0x48_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417939c0_1) == 80, "");

struct s_1417939c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1417939c0_32 * */
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64; /* struct s_1417939c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417939c0_0) == 48, "");

struct s_1417939c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417939c0_32) == 52, "");

struct s_1417939c0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417939c0_33) == 28, "");

struct s_141794900_1; /* likely: accessed elsewhere (types.h) */

// 0x1417939c0 sub_1417939c0 (596 bytes)
// likely: the result (heuristic)
int32_t sub_1417939c0(struct s_1417939c0_0 *a1, struct s_1417939c0_1 *a2, uint32_t a3, uint32_t a4)
{
    struct s_1417939c0_33 *v1, *v3, *v21;
    uint32_t v2, v4, v6, v7, v9, v13, v14;
    bool v5;
    struct s_141794900_1 *v8;
    void *v10, *v11, *v17, *v20;
    uint64_t v12, v15, v16, v18, v22;
    struct s_1417939c0_32 *v19;
    uint64_t local_28;
    uint64_t local_18;
    uint64_t local_10;

    local_18 = 0xfffffffffffffffe;
    if (a3 != 0) {
        if (a3 != 1) {
            return 0xffffffff;
        }
        v1 = (struct s_1417939c0_33 *)a1->f0x28_64;
        if (v1->f0x4_32 != 0) {
            if (a4 == 0) {
                return 1;
            }
            v2 = 0;
            do {
                v3 = (struct s_1417939c0_33 *)a1->f0x28_64;
                v4 = v3->f0x4_32;
                v5 = v4 == 0;
                if (v5) break;
                v6 = v3->f0x18_32;
                v7 = v6 + 1;
                v3->f0x18_32 = v7;
                v8 = *(ptr_u *)(v3->f0x8_64 + ((uint64_t)v6 << 3));
                if (v7 != v4) goto continue_141793ba8;
                if (!v5) {
                    v3->f0x4_32 = 0;
                }
                v3->f0x18_32 = 0;
            continue_141793ba8:
                v9 = v2 + (uint32_t)sub_141794900(a1->f0x28_64, v8, a2);
                v2 = v9;
            } while (v2 < a4);
            return 1;
        }
        a1->f0x20_32 = a2->f0x48_32;
        a1->f0x24_32 = a2->f0x44_32;
        if (v1 != NULL) {
            sub_14177bdf0(v1);
            v10 = (void *)sub_141747170();
            VCALL(v10, 3)(v10, v1) /* likely */;
            a1->f0x28_64 = 0;
        }
    } else {
        if (a2 == NULL) {
            return 0xffffffff;
        }
        if (a2->f0x1c_32 == a3) {
            return 0xffffffff;
        }
        sub_141793c20(a1);
        a2->f0x48_64 = 1;
        v11 = (void *)sub_141747170();
        v12 = VCALL(v11, 0)(v11, (uint64_t)a2->f0x1c_32 << 2, 61) /* likely */;
        a1->f0x0_64 = v12;
        if (v12 == 0) {
            return 0;
        }
        if (a2->f0x1c_32 != 0) {
            v13 = 0;
            do {
                *(uint32_u *)(a1->f0x0_64 + ((uint64_t)v13 << 2)) = v13;
                v14 = v13 + 1;
                v13 = v14;
            } while (v13 < a2->f0x1c_32);
        }
        v15 = (uint32_t)(((uint64_t)a2->f0x1c_32 << 1) - 1);
        v16 = mulhi_u64(v15, 56) != 0 ? 0xffffffffffffffff : v15 * 56;
        v17 = (void *)sub_141747170();
        v18 = VCALL(v17, 0)(v17, v16 > 0xfffffffffffffff7 ? 0xffffffffffffffff : v16 + 8, 26) /* likely */;
        local_10 = v18;
        if (v18 == 0) {
            v19 = NULL;
        } else {
            *(uint64_u *)v18 = v15;
            v19 = (struct s_1417939c0_32 *)(v18 + 8);
            local_28 = (uint64_t)sub_141792a10;
            eh_vector_constructor_iterator(v19, 56, v15, sub_1417929f0);
        }
        a1->f0x8_64 = (uint64_t)v19;
        a2->f0x20_64 = (uint64_t)v19;
        a2->f0x40_8 = 1;
        *(uint64_u *)(a1->f0x8_64 + 40) = a1->f0x0_64;
        *(uint32_u *)(a1->f0x8_64 + 48) = a2->f0x1c_32;
        v20 = (void *)sub_141747170();
        v21 = (struct s_1417939c0_33 *)VCALL(v20, 0)(v20, 32, 1) /* likely */;
        local_10 = (uint64_t)v21;
        if (v21 != NULL) {
            sub_14177bdd0(v21);
            v21->f0x18_32 = 0;
        }
        a1->f0x28_64 = (uint64_t)v21;
        v22 = a1->f0x8_64;
        if (v21->f0x4_32 == v21->f0x0_32) {
            sub_14177bfe0(v21, 1);
        }
        *(uint64_u *)(v21->f0x8_64 + ((uint64_t)v21->f0x4_32 << 3)) = v22;
        v21->f0x4_32 = v21->f0x4_32 + 1;
    }
    return 0;
}
