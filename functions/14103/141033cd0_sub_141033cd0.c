/* sub_141033cd0 @ 0x141033cd0
 * 525 bytes, 31 blocks, 146 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141033d14 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x141033db5 sub_141033b00
 *   0x141033de2 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x141033e0f sub_1410258e0
 *   0x141033e4b sub_1410258e0
 *   0x141033e56 sub_141033640
 *   0x141033e99 void* AK::MemoryMgr::Malloc(int, uint64_t)
 * structure: 15 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141033cd0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141033320_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141033cd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141033cd0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141033cd0_0) == 16, "");

struct s_141033cd0_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint32_t f0x1_32;
    uint8_t f0x5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141033cd0_32) == 6, "");

struct s_141033cd0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141033cd0_33) == 25, "");

// 0x141033cd0 sub_141033cd0 (525 bytes)
// likely: the result (heuristic)
int32_t sub_141033cd0(struct s_141033cd0_0 *a1, void *a2)
{
    struct s_141033cd0_32 *v1, *v5, *v11;
    uint8_t v2, v6, v7, v8, v12, v14, v15;
    bool v3;
    struct s_141033cd0_33 *v4, *v17, *v19, *v21;
    uint32_t v9, v10, v13, v16, v20;
    uint64_t v18;
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    v1 = *(ptr_u *)a2;
    v2 = v1->f0x0_8;
    *(ptr_u *)a2 = (void *)v1 + 1;
    v3 = v2 == 0;
    if (v3) {
        return 1;
    }
    if (a1->f0x8_64 == 0) {
        v4 = (struct s_141033cd0_33 *)AK__MemoryMgr__Malloc(2, 32) /* likely */;
        if (v4 == NULL) {
            a1->f0x8_64 = 0;
            return 52;
        }
        v4->f0x0_32 = 0;
        v4->f0x8_64 = 0;
        v4->f0x10_64 = 0;
        v4->f0x18_8 = 0;
        a1->f0x8_64 = (uint64_t)v4;
    }
    v5 = *(ptr_u *)a2;
    v6 = v5->f0x0_8;
    *(ptr_u *)a2 = (void *)v5 + 1;
    v7 = v6 != 0;
    shadow_1 = v7;
    if (v3) {
        v8 = v7;
        v9 = 1;
    } else {
        v10 = 0;
        v9 = 1;
        do {
            v11 = *(ptr_u *)a2;
            v12 = v11->f0x0_8;
            *(ptr_u *)a2 = (void *)v11 + 1;
            v13 = v11->f0x1_32;
            *(ptr_u *)a2 = (void *)v11 + 5;
            v14 = v11->f0x5_8;
            *(ptr_u *)a2 = (void *)v11 + 6;
            v15 = v14 & 1;
            if (v13 != 0) {
                v16 = (uint32_t)sub_141033b00(a1, v12, v13, (v14 >> 1) & 1, 0);
                if (v16 != 1) {
                    v9 = v16;
                    break;
                }
                v9 = v16;
            }
            v17 = (struct s_141033cd0_33 *)a1->f0x8_64;
            if (v17 != NULL) {
                if (v15 == 0) {
                    v18 = sub_141033640((void *)v17 + 8, v12);
                } else {
                    v18 = sub_1410258e0((void *)v17 + 8, v12, shadow_3);
                }
            } else {
                if (v15 == 0) goto continue_b20;
                v19 = (struct s_141033cd0_33 *)AK__MemoryMgr__Malloc(2, 32) /* likely */;
                if (v19 == NULL) {
                    a1->f0x8_64 = 0;
                    goto continue_b20;
                }
                v19->f0x0_32 = 0;
                v19->f0x8_64 = 0;
                v19->f0x10_64 = 0;
                v19->f0x18_8 = 0;
                a1->f0x8_64 = (uint64_t)v19;
                v18 = sub_1410258e0((void *)v19 + 8, v12, shadow_3);
            }
            if (v18 != 0 && *(uint8_t *)(v18 + 4) == 0) {
                *(uint8_t *)(v18 + 10) = v15;
            }
        continue_b20:
            v20 = v10 + 1;
            v10 = v20;
        } while (v10 < v2);
        v8 = shadow_1;
    }
    v21 = (struct s_141033cd0_33 *)a1->f0x8_64;
    if (v21 != NULL) {
        v21->f0x18_8 = v8;
        return v9;
    }
    if (v6 == 0) {
        return v9;
    }
    v21 = (struct s_141033cd0_33 *)AK__MemoryMgr__Malloc(2, 32) /* likely */;
    if (v21 == NULL) {
        a1->f0x8_64 = 0;
        return v9;
    }
    v21->f0x0_32 = 0;
    v21->f0x8_64 = 0;
    v21->f0x10_64 = 0;
    v21->f0x18_8 = 0;
    a1->f0x8_64 = (uint64_t)v21;
    v21->f0x18_8 = v8;
    return v9;
}
