/* sub_14105a9e0 @ 0x14105a9e0
 * 275 bytes, 20 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105aa2e void* AK::MemoryMgr::Malloc(int, uint64_t)
 * structure: 13 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14105a9e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i8 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 17 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14105a9e0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_14105a9e0_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105a9e0_2) == 12, "");

struct s_14105a9e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14105a9e0_32 * */
    uint64_t f0x8_64; /* struct s_14105a9e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105a9e0_1) == 16, "");

struct s_14105a9e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105a9e0_0) == 81, "");

struct s_14105a9e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14105a9e0_0 * */
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* struct s_14105a9e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105a9e0_32) == 40, "");

// 0x14105a9e0 sub_14105a9e0 (275 bytes)
// likely: that there is no result (heuristic)
void sub_14105a9e0(struct s_14105a9e0_0 *a1, struct s_14105a9e0_1 *a2, struct s_14105a9e0_2 *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    uint32_t v1, v3, v8, v9;
    uint8_t v2;
    int8_t v4;
    struct s_14105a9e0_32 *v5, *v6, *v7, *v11;
    int32_t v10;

    v1 = a5;
    v2 = a7;
    v3 = a6;
    v4 = a3->f0x0_8;
    if (v4 <= -1) {
        if ((v4 & 0xf0) != 240) goto L_b3;
    }
    if (v4 != -2) {
        return;
    }
L_b3:
    if (a1->f0x50_8 != 0) {
        return;
    }
    v5 = (struct s_14105a9e0_32 *)AK__MemoryMgr__Malloc(0, 40) /* likely */;
    if (v5 == NULL) {
        return;
    }
    v5->f0x0_64 = (uint64_t)a1;
    v5->f0x8_64 = a3->f0x0_64;
    v5->f0x10_32 = a3->f0x8_32;
    v5->f0x14_32 = a4;
    v5->f0x20_64 = 0;
    v5->f0x18_32 = (((v3 & 1) | ((uint32_t)v2 << 1)) << 30) | (v1 & 0x3fffffff);
    a1->f0x4c_32 = a1->f0x4c_32 + 1;
    v6 = (struct s_14105a9e0_32 *)a2->f0x8_64;
    if (v6 == NULL) {
        v7 = NULL;
    } else {
        v8 = v5->f0x14_32;
        v7 = NULL;
        for (;;) {
            v9 = v6->f0x14_32;
            if (v9 > v8) break;
            if (v9 != v8) goto continue_14105aab7;
            v10 = v6->f0x18_32;
            if (((uint32_t)v10 >> 30) & 1 && (v5->f0x18_32 & 0x40000000) == 0) break;
            if (v10 >= 0 && (int32_t)v5->f0x18_32 < 0) break;
        continue_14105aab7:
            v11 = (struct s_14105a9e0_32 *)v6->f0x20_64;
            if (v11 == NULL) {
                v7 = v6;
                v6 = v11;
                break;
            }
            v7 = v6;
            v6 = v11;
        }
    }
    v5->f0x20_64 = (uint64_t)v6;
    if (v7 != NULL) {
        v7->f0x20_64 = (uint64_t)v5;
    } else {
        a2->f0x8_64 = (uint64_t)v5;
    }
    if (v6 != NULL) {
        return;
    }
    a2->f0x0_64 = (uint64_t)v5;
    return;
}
