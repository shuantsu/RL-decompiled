/* sub_140b062d0 @ 0x140b062d0
 * 492 bytes, 26 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b06322 (indirect)
 *   0x140b06359 (indirect)
 *   0x140b063a9 sub_140b064c0
 *   0x140b063bc sub_1405ff2e0
 *   0x140b063d1 (indirect)
 *   0x140b063ef (indirect)
 *   0x140b0641d (indirect)
 *   0x140b06436 sub_14053af80
 *   0x140b06442 sub_14053e2c0
 *   0x140b06480 (indirect)
 * structure: 14 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f66d0 g_1424f66d0 read|write 8
 *   0x1424fb470 g_1424fb470 read 8
 * interface:
 *   signature: void sub_140b062d0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b062d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140b064c0_1; /* likely: accessed elsewhere (types.h) */

struct s_140b062d0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[616];
            uint64_t f0x268_64; /* struct s_140b062d0_32 * */
            uint8_t _pad_0x270[8];
            uint8_t f0x278_8;
            uint8_t _pad_0x279[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[632];
            uint32_t f0x278_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b062d0_0) == 636, "");

struct s_140b062d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140b062d0_33 * */
    uint8_t _pad_0x58[48];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b062d0_32) == 153, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140b062d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b062d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b062d0_33) == 136, "");

struct class_141c4b790; /* likely: a class, its layout is in types.h */

// 0x140b062d0 sub_140b062d0 (492 bytes)
// likely: that there is no result (heuristic)
void sub_140b062d0(struct s_140b062d0_0 *a1, struct s_140b064c0_1 *a2, uint64_t a3)
{
    uint64_t r9; // = r9 at entry
    struct s_140b062d0_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5;
    bool v6;
    void *v7;
    struct class_141c4b790 *v8, *v10;
    struct s_140b062d0_33 *v9;
    uint64_t local_38;
    uint8_t local_30[16];

    v1 = (struct s_140b062d0_32 *)a1->f0x268_64;
    if (v1 == NULL) {
        v2 = a1->f0x278_32;
        a1->f0x278_32 = ((v2 ^ (uint32_t)a3) & 1) ^ v2;
        return;
    }
    *(uint128_u *)local_30 = 0;
    if ((v1->f0x98_8 & 1) != 0) {
        v3 = a3;
    } else {
        if ((uint32_t)VCALL(v1, 86)(v1) /* likely */ != 0) {
            local_38 = 0;
            v1 = NULL;
            v4 = *(uint64_u *)local_30;
            v5 = *(uint64_u *)&local_30[8];
            goto L_b9;
        }
        v3 = __clobbered_r8;
        r9 = __clobbered_r9;
    }
    if (v1->f0x88_64 == 0) {
        local_38 = 0;
        v1 = NULL;
        v4 = *(uint64_u *)local_30;
        v5 = *(uint64_u *)&local_30[8];
    } else {
        if ((v1->f0x98_8 & 1) != 0) {
            VCALL(v1, 82)(v1, 1, v3, r9, v1) /* likely */;
        }
        v5 = v1->f0x90_64;
        *(uint64_u *)&local_30[8] = v5;
        v1->f0x90_64 = 0;
        v4 = v1->f0x88_64;
        *(uint64_u *)local_30 = v4;
        v1->f0x88_64 = 0;
    }
L_b9:
    sub_140b064c0(a1->f0x268_64, a2);
    if ((a1->f0x278_8 & 2) != 0) {
        sub_1405ff2e0(a1->f0x268_64, 3);
    }
    if (v1 == NULL) {
        v2 = a1->f0x278_32;
        a1->f0x278_32 = ((v2 ^ (uint32_t)a3) & 1) ^ v2;
        return;
    }
    v6 = (uint32_t)VCALL(v1, 86)(v1) /* likely */ == 0;
    if (v6 || (v1->f0x98_8 & 1) == 0) {
        v1->f0x88_64 = v4;
        v1->f0x90_64 = v5;
        if (!v6) {
            VCALL(v1, 80)(v1) /* likely */;
        }
    } else {
        VCALL(v1, 82)(v1, 1) /* likely */;
        v1->f0x88_64 = v4;
        v1->f0x90_64 = v5;
        VCALL(v1, 80)(v1) /* likely */;
    }
    v7 = *(ptr_u *)&g_1424f66d0;
    if (v7 == NULL) {
        *(uint64_u *)&g_1424f66d0 = sub_14053af80(u"Engine");
        sub_14053e2c0();
        v7 = *(ptr_u *)&g_1424f66d0;
        if (v7 == NULL) {
            v8 = *(ptr_u *)&g_1424fb470;
            v8->vt->vf21_DumpTempAllocsToFile(v8, v1) /* likely */;
            v2 = a1->f0x278_32;
            a1->f0x278_32 = ((v2 ^ (uint32_t)a3) & 1) ^ v2;
            return;
        }
    }
    v9 = (struct s_140b062d0_33 *)v1->f0x50_64;
    if (v9 == NULL) {
        v2 = a1->f0x278_32;
        a1->f0x278_32 = ((v2 ^ (uint32_t)a3) & 1) ^ v2;
        return;
    }
    while (v9 != v7) {
        v9 = (struct s_140b062d0_33 *)v9->f0x80_64;
        if (v9 == NULL) {
            v2 = a1->f0x278_32;
            a1->f0x278_32 = ((v2 ^ (uint32_t)a3) & 1) ^ v2;
            return;
        }
    }
    v10 = *(ptr_u *)&g_1424fb470;
    v10->vt->vf21_DumpTempAllocsToFile(v10, v1) /* likely */;
    v2 = a1->f0x278_32;
    a1->f0x278_32 = ((v2 ^ (uint32_t)a3) & 1) ^ v2;
    return;
}
