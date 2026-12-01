/* sub_140307b70 @ 0x140307b70
 * 198 bytes, 19 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140307b8e sub_1403089d0
 * structure: 13 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140307b70(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140307b70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* pointer */
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[124];
    uint64_t f0x160_64; /* struct s_1403089d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140307b70_0) == 360, "");

struct s_1403089d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140307b70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140307b70_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140307b70_32) == 88, "");

struct s_140307b70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140307b70_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140307b70_33) == 136, "");

// 0x140307b70 sub_140307b70 (198 bytes)
// likely: the result (heuristic)
int32_t sub_140307b70(struct s_140307b70_0 *a1, void *a2)
{
    struct s_1403089d0_0 *v1;
    int32_t v2, v3, v5, v9, v11;
    void *v4, *v10;
    uint64_t v6;
    struct s_140307b70_33 *v7;
    uint32_t v8;

    v1 = (struct s_1403089d0_0 *)a1->f0x160_64;
    if (v1 != NULL) {
        a1 = (struct s_140307b70_0 *)sub_1403089d0(v1);
    }
    v2 = a1->f0xe0_32;
    if (v2 < 1) {
        v3 = 0;
    } else {
        v4 = (void *)a1->f0xd8_64;
        v3 = 0;
        for (;;) {
            if (*(uint64_u *)(v4 + ((int64_t)v3 << 3)) != 0) break;
            v5 = v3 + 1;
            if (v5 >= v2) {
                v3 = v5;
                break;
            }
            v3 = v5;
        }
    }
    if (v3 >= v2) {
        return 0;
    }
    v6 = 0;
    do {
        if (a2 != NULL) {
            v7 = *(ptr_u *)(*(uint64_u *)(a1->f0xd8_64 + ((int64_t)v3 << 3)) + 80);
            while (v7 != NULL) {
                if (v7 == a2) {
                    v8 = 1;
                    goto L_b13;
                }
                v7 = (struct s_140307b70_33 *)v7->f0x80_64;
            }
            v8 = 0;
        } else {
            v8 = 1;
        }
    L_b13:
        v9 = v3 + 1;
        v6 = v8 == 0 ? (uint32_t)v6 : (uint32_t)(v6 + 1);
        if (v9 >= v2) break;
        v10 = (void *)a1->f0xd8_64;
        v3 = v9;
        for (;;) {
            if (*(uint64_u *)(v10 + ((int64_t)v3 << 3)) != 0) break;
            v11 = v3 + 1;
            if (v11 >= v2) {
                v3 = v11;
                break;
            }
            v3 = v11;
        }
    } while (v3 < v2);
    return v6;
}
