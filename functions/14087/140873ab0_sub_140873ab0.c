/* sub_140873ab0 @ 0x140873ab0
 * 349 bytes, 26 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140873af0 sub_140877290
 *   0x140873afc sub_1406ce4c0
 *   0x140873b4b sub_140893760
 *   0x140873bbf (indirect)
 *   0x140873bdb (indirect)
 * structure: 13 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cae030 u"--> Link %s (%d) activated"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_140873ab0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140873ab0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140873ab0_32 * */
    uint8_t _pad_0x58[16];
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[144];
    uint64_t f0x100_64; /* pointer */
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140873ab0_0) == 268, "");

struct s_140873ab0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140873ab0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140873ab0_32) == 136, "");

struct s_140873ab0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[128];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140873ab0_33) == 252, "");

// 0x140873ab0 sub_140873ab0 (349 bytes)
// likely: that there is no result (heuristic)
void sub_140873ab0(struct s_140873ab0_0 *a1, int32_t a2)
{
    void *v1, *v5, *v7, *v10, *v14, *v16, *v17, *v18;
    struct s_140873ab0_0 *v2;
    uint64_t v3, v6, v8, v11, v15;
    struct s_140873ab0_32 *v4;
    int32_t v9, v13, v19;
    struct s_140873ab0_33 *v12;

    if (a2 < 0) {
        return;
    }
    if (a2 >= (int32_t)a1->f0x108_32) {
        return;
    }
    v1 = (void *)a1->f0x100_64;
    v2 = (struct s_140873ab0_0 *)sub_140877290(a1);
    if (v2 == NULL) {
        v3 = sub_1406ce4c0();
        if (v3 == 0) {
            v2 = a1;
        } else {
            v4 = (struct s_140873ab0_32 *)a1->f0x50_64;
            while (v4 != NULL) {
                if ((uint64_t)v4 == v3) {
                    v2 = a1;
                    goto L_b10;
                }
                v4 = (struct s_140873ab0_32 *)v4->f0x80_64;
            }
            v2 = NULL;
        }
    }
L_b10:
    v5 = v1 + (int64_t)a2 * 72;
    if (*(uint32_u *)(v5 + 24) == 0) {
        v6 = (uint64_t)&g_141a682c0;
    } else {
        v6 = *(uint64_u *)(v5 + 16);
    }
    sub_140893760(v2, u"--> Link %s (%d) activated", v6, (uint32_t)a2) /* likely */;
    v7 = v5 + 8;
    if (*(int32_u *)v7 < 1) {
        return;
    }
    v8 = 0;
    v9 = 0;
    do {
        v10 = *(ptr_u *)v5;
        v11 = v8 + (uint64_t)v10;
        v12 = *(ptr_u *)v11;
        if (v12 == NULL) goto continue_b21;
        v13 = *(uint32_u *)(v11 + 8);
        v14 = (void *)v12->f0xf0_64;
        v15 = ((int64_t)v13 << 6) + (uint64_t)v14;
        if (!(0.0f >= *(float_u *)(v15 + 48) + *(float_u *)(v5 + 48))) {
            v16 = (void *)a1->f0x68_64;
            VCALL(v16, 108)(v16, a1, v10 + ((int64_t)v9 << 4), v14) /* likely */;
        } else if (v13 >= 0 && v13 < (int32_t)v12->f0xf8_32) {
            v17 = (void *)(v15 + 16);
            *(uint32_u *)v17 = *(uint32_u *)v17 | 1;
            v18 = (void *)v12->f0x68_64;
            VCALL(v18, 107)(v18, v12, 0, v14) /* likely */;
        }
    continue_b21:
        v19 = v9 + 1;
        v8 = v8 + 16;
        v9 = v19;
    } while (v9 < *(int32_u *)v7);
    return;
}
