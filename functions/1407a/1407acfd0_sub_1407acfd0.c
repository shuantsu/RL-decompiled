/* sub_1407acfd0 @ 0x1407acfd0
 * 524 bytes, 28 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407ad025 atexit
 *   0x1407ad056 sub_140324c10
 *   0x1407ad094 sub_140324c10
 *   0x1407ad0ea sub_1407a6650
 *   0x1407ad110 sub_1402d7bd0
 *   0x1407ad138 sub_140324c10
 *   0x1407ad174 sub_1407aa990
 *   0x1407ad1c4 sub_1407a6650
 * structure: 15 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fe808 g_1424fe808 read|write|arg 8
 *   0x1424fe810 g_1424fe810 read|write 4,8
 *   0x1424fe814 g_1424fe814 read|write 4
 *   0x1424fe818 g_1424fe818 read|write 4
 * interface:
 *   signature: void sub_1407acfd0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407acfd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_1407acfd0_32 * */
    uint8_t _pad_0xd0[16];
    uint64_t f0xe0_64; /* pointer */
    uint32_t f0xe8_32;
    uint32_t f0xec_32;
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[500];
    uint32_t f0x2f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407acfd0_0) == 756, "");

struct s_1407acfd0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407acfd0_33 * */
    uint64_t f0x8_64; /* struct s_1407acfd0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407acfd0_32) == 16, "");

struct s_1407acfd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[14];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407acfd0_33) == 28, "");

// 0x1407acfd0 sub_1407acfd0 (524 bytes)
// likely: that there is no result (heuristic)
void sub_1407acfd0(struct s_1407acfd0_0 *a1, uint32_t a2)
{
    uint32_t v1, v11, v13;
    int32_t v2, v5, v7, v8, v14, v15, v16;
    uint64_t v3, v4, v9, v17, v18;
    void *v6;
    struct s_1407acfd0_32 *v10;
    struct s_1407acfd0_33 *v12;

    if (a1->f0x2f0_32 != 0) {
        return;
    }
    v1 = *(uint32_u *)&g_1424fe818;
    a1->f0x2f0_32 = 1;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1424fe818 = v1 | 1;
        *(uint64_u *)&g_1424fe808 = 0;
        *(uint64_u *)&g_1424fe810 = 0;
        atexit(sub_141a10680);
    }
    v2 = *(uint32_u *)&g_1424fe814;
    *(uint32_u *)&g_1424fe810 = 0;
    if (v2 <= -1 && v2 != 0) {
        v3 = *(uint64_u *)&g_1424fe808;
        *(uint32_u *)&g_1424fe814 = 0;
        if (v3 != 0) {
            *(uint64_u *)&g_1424fe808 = sub_140324c10(v3, 0, 8) /* likely */;
        }
    }
    if (a2 == 0) {
        if ((int32_t)a1->f0xf8_32 < 1) {
            sub_1407aa990((void *)a1 + 768, &g_1424fe808);
            return;
        }
        v4 = 0;
        v5 = 0;
        do {
            v6 = (void *)(a1->f0xf0_64 + v4);
            if ((int32_t)(*(uint32_u *)(v6 + 24) + *(uint32_u *)&g_1424fe810) > 65534) {
                sub_1407aa990((void *)a1 + 768, &g_1424fe808);
                return;
            }
            sub_1407a6650(v6, (uint16_t)v5, &g_1424fe808);
            v7 = v5 + 1;
            v4 = v4 + 176;
            v5 = v7;
        } while (v5 < (int32_t)a1->f0xf8_32);
    } else {
        v8 = a1->f0xec_32;
        a1->f0xe8_32 = 0;
        if (v8 <= -1) {
            a1->f0xec_32 = 0;
            v9 = a1->f0xe0_64;
            if (v9 != 0) {
                a1->f0xe0_64 = sub_140324c10(v9, 0, 8) /* likely */;
            }
        }
        v10 = (struct s_1407acfd0_32 *)a1->f0xc8_64;
        if (v10 == NULL) {
            sub_1407aa990((void *)a1 + 768, &g_1424fe808);
            return;
        }
        v11 = 0;
        do {
            v12 = (struct s_1407acfd0_33 *)v10->f0x0_64;
            v13 = v12->f0x18_32;
            v12->f0x8_16 = v11;
            if ((int32_t)(v13 + *(uint32_u *)&g_1424fe810) > 65534) break;
            sub_1407a6650(v12, (uint16_t)v11, &g_1424fe808);
            v14 = a1->f0xe8_32;
            v15 = a1->f0xec_32;
            v16 = v14 + 1;
            a1->f0xe8_32 = v16;
            if (v16 <= v15) goto continue_b18;
            v17 = sub_1402d7bd0((uint32_t)v16, (uint32_t)v15, 8);
            a1->f0xec_32 = v17;
            v18 = a1->f0xe0_64;
            if (v18 != 0 || (int32_t)v17 >= 1) {
                a1->f0xe0_64 = sub_140324c10(v18, (uint32_t)(v17 << 3), 8) /* likely */;
            }
        continue_b18:
            *(ptr_u *)(a1->f0xe0_64 + ((int64_t)v14 << 3)) = v12;
            v10 = (struct s_1407acfd0_32 *)v10->f0x8_64;
            v11 = v11 + 1;
        } while (v10 != NULL);
    }
    sub_1407aa990((void *)a1 + 768, &g_1424fe808);
    return;
}
