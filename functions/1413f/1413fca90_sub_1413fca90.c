/* sub_1413fca90 @ 0x1413fca90
 * 350 bytes, 20 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413fcadf sub_141406780
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413fca90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413fca90_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint16_t f0x2_16;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413fca90_2) == 4, "");

struct s_1413fca90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413fca90_32) == 16, "");

// 0x1413fca90 sub_1413fca90 (350 bytes)
// likely: that there is no result (heuristic)
void sub_1413fca90(void *a1, uint64_t a2, struct s_1413fca90_2 *a3, uint64_t a4)
{
    struct s_1413fca90_32 *v1, *v5, *v7;
    uint64_t v2, v3, v4, v6, v8, v9, v10, v11, v14, v15;
    void *v12, *v13;
    uint32_t v16;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        if (v1->f0x0_64 * 5 > (v2 << 2) + 4) {
            v3 = (v2 << 1) + 2;
            sub_141406780(a1, a2, v3) /* likely */;
        }
    } else {
        v4 = (uint32_t)(uint64_t)&v1->f0x8_64;
        sub_141406780(a1, a2, v4) /* likely */;
    }
    v5 = *(ptr_u *)a1;
    v6 = a4 & v5->f0x8_64;
    v5->f0x0_64 = v5->f0x0_64 + 1;
    v7 = *(ptr_u *)a1;
    v8 = ((v6 + 1) << 4) + (uint64_t)v7;
    v9 = *(uint64_u *)v8;
    if (v9 == -2) {
        *(uint64_u *)v8 = 0xffffffffffffffff;
        *(uint16_u *)(v8 + 8) = a3->f0x0_16;
        *(uint16_u *)(v8 + 10) = a3->f0x2_16;
        return;
    }
    v10 = v7->f0x8_64;
    v11 = v6;
    do {
        v11 = (v11 + 1) & v10;
        v12 = (void *)v7 + ((v11 + 1) << 4);
    } while (*(uint64_u *)v12 != -2);
    v13 = (void *)(v8 + 8);
    v14 = *(uint16_u *)v13 & v10;
    if (v14 != v6) {
        v15 = ((v14 + 1) << 4) + (uint64_t)v7;
        while (*(uint64_u *)v15 != v6) {
            v15 = ((*(uint64_u *)v15 + 1) << 4) + (uint64_t)v7;
        }
        if (v12 != NULL) {
            *(uint64_u *)v12 = v9;
            *(uint16_u *)(v12 + 8) = *(uint16_u *)v13;
            *(uint16_u *)(v12 + 10) = *(uint16_u *)(v8 + 10);
        }
        *(uint64_u *)v15 = v11;
        v16 = a3->f0x0_32;
        *(uint64_u *)v8 = 0xffffffffffffffff;
    } else {
        if (v12 != NULL) {
            *(uint64_u *)v12 = v9;
            *(uint16_u *)(v12 + 8) = *(uint16_u *)v13;
            *(uint16_u *)(v12 + 10) = *(uint16_u *)(v8 + 10);
        }
        v16 = a3->f0x0_32;
        *(uint64_u *)v8 = v11;
    }
    *(uint32_u *)v13 = v16;
    return;
}
