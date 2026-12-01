/* sub_140e49580 @ 0x140e49580
 * 317 bytes, 21 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e49658 sub_1402d7bd0
 *   0x140e4967f sub_140324c10
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e2c g_1423b8e2c read 4
 *   0x14250b8f0 g_14250b8f0 read 8
 * interface:
 *   signature: void sub_140e49580(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e49580_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140e49580_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e49580_1) == 72, "");

struct s_140e49580_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e49580_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e49580_0) == 88, "");

struct s_140e49580_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64; /* pointer */
    uint32_t f0x148_32;
    uint32_t f0x14c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e49580_32) == 336, "");

struct s_140e49580_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e49580_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e49580_33) == 88, "");

struct s_140e49580_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint8_t f0x1e8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e49580_34) == 489, "");

struct s_140e49580_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e49580_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e49580_35) == 136, "");

// 0x140e49580 sub_140e49580 (317 bytes)
// likely: that there is no result (heuristic)
void sub_140e49580(struct s_140e49580_0 *a1, struct s_140e49580_1 *a2, uint32_t a3)
{
    struct s_140e49580_32 *v1;
    struct s_140e49580_33 *v2;
    struct s_140e49580_35 *v3;
    void *v4;
    int32_t v5, v6, v7, v8, v9;
    uint64_t v10, v11, v12;

    v1 = *(ptr_u *)&g_14250b8f0;
    if (v1 == NULL || *(uint32_u *)&g_1423b8e2c == 0) {
        return;
    }
    v2 = (struct s_140e49580_33 *)a2->f0x40_64;
    if (v2 == NULL) {
        return;
    }
    if ((*(uint8_t *)(v2->f0x50_64 + 488) & 0x20) == 0) {
        return;
    }
    v3 = (struct s_140e49580_35 *)a1->f0x50_64;
    if (v3 == NULL) {
        return;
    }
    while ((void *)v3 != v2) {
        v3 = (struct s_140e49580_35 *)v3->f0x80_64;
        if (v3 == NULL) {
            return;
        }
    }
    if ((int32_t)v1->f0x148_32 >= 1) {
        v4 = (void *)(v1->f0x140_64 + 16);
        v5 = 0;
        do {
            if (*(uint64_u *)(v4 - 16) == (uint64_t)a1 && *(uint64_u *)(v4 - 8) == (uint64_t)a2 && *(uint32_u *)v4 == a3) {
                return;
            }
            v6 = v5 + 1;
            v4 = v4 + 24;
            v5 = v6;
        } while (v5 < (int32_t)v1->f0x148_32);
    }
    v7 = v1->f0x14c_32;
    v8 = v1->f0x148_32;
    v9 = v8 + 1;
    v1->f0x148_32 = v9;
    if (v9 > v7) {
        v10 = sub_1402d7bd0((uint32_t)v9, (uint32_t)v7, 24);
        v1->f0x14c_32 = v10;
        v11 = v1->f0x140_64;
        if (v11 != 0 || (int32_t)v10 >= 1) {
            v1->f0x140_64 = sub_140324c10(v11, (uint32_t)(v10 * 3) << 3, 8) /* likely */;
        }
    }
    v12 = v1->f0x140_64 + (int64_t)v8 * 24;
    *(ptr_u *)v12 = a1;
    *(ptr_u *)(v12 + 8) = a2;
    *(uint32_u *)(v12 + 16) = a3;
    return;
}
