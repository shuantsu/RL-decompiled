/* sub_1411aad30 @ 0x1411aad30
 * source (likely, from 1 reporter call): ssl\t1_lib.c:714
 * 354 bytes, 26 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411aad39 __chkstk
 *   0x1411aad81 sub_1411e1760
 *   0x1411aadac memcpy (import)
 *   0x1411aae40 __security_check_cookie
 *   0x1411aae8c __report_rangecheckfailure
 * structure: 17 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f5a090 "ssl\\t1_lib.c"
 * interface:
 *   signature: i32@rax sub_1411aad30(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411aad30_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411aad30_32 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411aad30_2) == 32, "");

struct s_1411aad30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1552];
    uint64_t f0x610_64; /* pointer */
    uint64_t f0x618_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411aad30_32) == 1568, "");

// 0x1411aad30 sub_1411aad30 (354 bytes)
// likely: the result (heuristic)
int32_t sub_1411aad30(uint64_t a1, uint32_t a2, struct s_1411aad30_2 *a3)
{
    uint64_t v1, v2, v3, v5, v8, v18, v20;
    struct s_1411aad30_32 *v4;
    void *v6, *v7, *v9, *v10, *v13, *v14, *v19;
    uint8_t v11, v12, v15, v16;
    uint16_t v17;
    uint8_t local_88[32];
    uint8_t local_68[64];

    __chkstk();
    v1 = (int32_t)a2;
    if (a1 == 0) {
        return 0;
    }
    v2 = a3->f0x10_64;
    if (a3->f0x8_64 == v2) {
        v3 = sub_1411e1760(a3->f0x18_64, v2 + 40, "ssl\\t1_lib.c", 714) /* likely */;
        if (v3 == 0) {
            return 0;
        }
        a3->f0x10_64 = a3->f0x10_64 + 40;
        a3->f0x18_64 = v3;
    }
    if ((int32_t)a2 > 63) {
        return 0;
    }
    memcpy(local_68, a1, v1) /* likely */;
    if (a2 > 63) {
        __report_rangecheckfailure();
        __trap("bp");
    }
    v4 = (struct s_1411aad30_32 *)a3->f0x0_64;
    *(uint8_t *)(local_88 + v1 + 32) = 0;
    v5 = v4->f0x618_64;
    if (v5 == 0) {
        return 0;
    }
    v6 = (void *)v4->f0x610_64;
    v7 = v6;
    v8 = 0;
    for (;;) {
        v9 = *(ptr_u *)v7;
        v10 = v9;
        do {
            v11 = *(uint8_t *)v10;
            v12 = *(uint8_t *)(v10 + ((uint64_t)local_68 - (uint64_t)v9));
            if (v11 != v12) break;
            v10 = v10 + 1;
        } while (v12 != 0);
        if (v11 == v12) break;
        v13 = *(ptr_u *)(v7 + 8);
        v14 = v13;
        do {
            v15 = *(uint8_t *)v14;
            v16 = *(uint8_t *)(v14 + ((uint64_t)local_68 - (uint64_t)v13));
            if (v15 != v16) break;
            v14 = v14 + 1;
        } while (v16 != 0);
        if (v15 == v16) break;
        v8 = v8 + 1;
        if (v8 >= v5) {
            return 0;
        }
        v7 = v7 + 56;
    }
    v17 = *(uint16_u *)(v6 + v8 * 56 + 28);
    if (v17 == 0) {
        return 0;
    }
    v18 = a3->f0x8_64;
    if (v18 != 0) {
        v19 = (void *)a3->f0x18_64;
        v20 = 0;
        do {
            if (*(uint16_u *)v19 == v17) {
                return 0;
            }
            v20 = v20 + 1;
            v19 = v19 + 2;
        } while (v20 < v18);
    }
    *(uint16_u *)(a3->f0x18_64 + (v18 << 1)) = v17;
    a3->f0x8_64 = a3->f0x8_64 + 1;
    return 1;
}
