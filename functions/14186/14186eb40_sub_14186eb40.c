/* sub_14186eb40 @ 0x14186eb40
 * 305 bytes, 25 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14186ebe4 sub_14187b470
 *   0x14186ec28 sub_1418c7200
 *   0x14186ec49 sub_1418c7230
 * structure: 12 ifs, 1 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_1420931d0 slot 18, class_142094140 slot 18, class_142094950 slot 18, class_142094e80 slot 18, class_1420953d8 slot 18, class_142095910 slot 18, class_142095e58 slot 18, class_1420963f8 slot 18, … (9 in all)
 * vtable slots:
 *   slot 18 of 0x1420931d0 vtable_1420931d0 [code]
 *   slot 18 of 0x142094140 vtable_142094140 [code]
 *   slot 18 of 0x142094950 vtable_142094950 [code]
 *   slot 18 of 0x142094e80 vtable_142094e80 [code]
 *   slot 18 of 0x1420953d8 vtable_1420953d8 [code]
 *   slot 18 of 0x142095910 vtable_142095910 [code]
 *   slot 18 of 0x142095e58 vtable_142095e58 [code]
 *   slot 18 of 0x1420963f8 vtable_1420963f8 [code]
 *   slot 18 of 0x1420968c8 vtable_1420968c8 [code]
 * interface:
 *   signature: void sub_14186eb40(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbp, rsi, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14186eb40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[320];
    uint64_t f0x180_64; /* struct s_14186eb40_32 * */
    uint8_t _pad_0x188[16];
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[12];
    uint32_t f0x1a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186eb40_0) == 428, "");

struct s_14186eb40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1216];
    uint64_t f0x4c0_64; /* struct s_14186eb40_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186eb40_32) == 1224, "");

struct s_14186eb40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint32_t f0x258_32;
    uint32_t f0x25c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186eb40_33) == 608, "");

struct s_14186eb40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186eb40_34) == 36, "");

struct s_14186eb40_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint16_t f0x8_16;
            uint8_t f0xa_8;
            uint8_t _pad_0xb[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[10];
            uint16_t f0xa_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186eb40_35) == 12, "");

// 0x14186eb40 sub_14186eb40 (305 bytes)
// likely: that there is no result (heuristic)
void sub_14186eb40(struct s_14186eb40_0 *a1, uint64_t a2)
{
    uint32_t v1, v10, v11, v17;
    uint64_t v2, v3, v4, v5, v7, v12, v13;
    int32_t v6, v8, v9;
    void *v14, *v15;
    struct s_14186eb40_34 *v16;
    struct s_14186eb40_35 *v18;
    uint8_t v19;

    v1 = a1->f0x1a8_32 & 7;
    if (v1 != 0 || ((uint8_t)a2 & 7) == 0) {
        if (v1 == 0 || ((uint8_t)a2 & 7) != 0) {
            v2 = a2;
        } else {
            v3 = *(uint64_u *)(a1->f0x180_64 + 1216) + 600;
            *(uint32_u *)v3 = *(uint32_u *)v3 - 1;
            v2 = a2;
        }
    } else {
        v4 = a1->f0x180_64 + 1216;
        v5 = *(uint64_u *)v4 + 600;
        *(uint32_u *)v5 = *(uint32_u *)v5 + 1;
        v6 = *(uint32_u *)v5;
        v7 = *(uint64_u *)v4 + 604;
        v8 = *(uint32_u *)v7;
        v9 = v6 < v8 ? v8 : v6;
        *(uint32_u *)v7 = v9;
        v2 = (uint32_t)v9;
    }
    v10 = a1->f0x198_32;
    v11 = a1->f0x1a8_32;
    a1->f0x1a8_32 = a2;
    if (v10 == 6) {
        if (((uint8_t)v11 & 7) != 0) {
            if (((uint8_t)a2 & 7) == 0) {
                v12 = 0;
                sub_14187b470(a1, v12);
            }
        } else if (((uint8_t)a2 & 7) != 0) {
            v13 = (v2 & 0xffffffffffffff00) | 1;
            sub_14187b470(a1, v13);
        }
    }
    if (v11 == a1->f0x1a8_32) {
        return;
    }
    v14 = (void *)a1->f0x38_64;
    v15 = (void *)a1->f0x30_64;
    if (v15 == v14) {
        return;
    }
    do {
        v16 = *(ptr_u *)v15;
        v17 = v16->f0x20_32;
        if (v17 > 6) goto continue_b21;
        switch ((int64_t)(int32_t)v17) {
        case 0: case 1: case 2: case 4: case 5:
            v18 = (struct s_14186eb40_35 *)sub_1418c7200(v16);
            if (v18 == NULL) break;
            v19 = v18->f0xa_8;
            v18->f0x8_16 = v18->f0x8_16 | 0x23;
            if (((v19 >> 4) & 1) == 0) {
                sub_1418c7230(v18);
                v18->f0xa_16 = v18->f0xa_16 | 0x10;
            }
            break;
        case 3: case 6:
            break;
        default:
            __unreachable();
        }
    continue_b21:
        v15 = v15 + 8;
    } while (v15 != v14);
    return;
}
