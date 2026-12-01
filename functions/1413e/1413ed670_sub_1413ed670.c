/* sub_1413ed670 @ 0x1413ed670
 * 249 bytes, 18 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ed70c sub_1413ebd10
 * structure: 10 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413ed670(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413ed670_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413ed670_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ed670_0) == 24, "");

struct s_1413ed670_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ed670_32) == 16, "");

struct s_1413ed670_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ed670_33) == 16, "");

struct s_1413ed670_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ed670_34) == 64, "");

// 0x1413ed670 sub_1413ed670 (249 bytes)
// likely: the result (heuristic)
uint64_t sub_1413ed670(struct s_1413ed670_0 *a1, uint64_t a2)
{
    struct s_1413ed670_32 *v1;
    uint64_t v2, v3, v5, v8;
    void *v4;
    struct s_1413ed670_34 *v6;
    struct s_1413ed670_33 *v7;
    uint8_t local_18[16];

    v1 = (struct s_1413ed670_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        v1 = (void *)v1 + 16;
        v3 = 0;
        while (*(uint64_u *)v1 == -2) {
            v3 = v3 + 1;
            v1 = (void *)v1 + 32;
            if (v3 > v2) break;
        }
        *(ptr_u *)local_18 = (void *)a1 + 16;
        *(uint64_u *)&local_18[8] = v3;
        v4 = (void *)a1 + 16;
    } else {
        *(uint128_u *)local_18 = 0;
        v4 = *(ptr_u *)local_18;
        v3 = *(uint64_u *)&local_18[8];
    }
    while (v4 != NULL) {
        v1 = *(ptr_u *)v4;
        if (v1 == NULL || (int64_t)v3 > (int64_t)v1->f0x8_64) break;
        v5 = v3 << 5;
        v6 = *(ptr_u *)((void *)v1 + v5 + 32);
        if (v6->f0x38_64 == a2) {
            v6->f0x10_64 = 0;
            v1 = (struct s_1413ed670_32 *)sub_1413ebd10(local_18, v5 + (*(uint64_u *)v4 + 32));
            v4 = *(ptr_u *)local_18;
            v3 = *(uint64_u *)&local_18[8];
        }
        v7 = *(ptr_u *)v4;
        v8 = v7->f0x8_64;
        if ((int64_t)v3 > (int64_t)v8) continue;
        v3 = v3 + 1;
        *(uint64_u *)&local_18[8] = v3;
        if (v3 > v8) continue;
        v1 = (void *)v7 + ((v3 << 5) + 16);
        while (*(uint64_u *)v1 == -2) {
            v3 = v3 + 1;
            v1 = (void *)v1 + 32;
            *(uint64_u *)&local_18[8] = v3;
            if (v3 > v8) break;
        }
    }
    return (uint64_t)v1;
}
