/* sub_140faff50 @ 0x140faff50
 * 290 bytes, 16 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fafffa sub_140faf030
 *   0x140fb003b sub_141020af0
 * structure: 9 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140faff50(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, f32 a3@xmm3)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14101bf70_1; /* likely: accessed elsewhere (types.h) */

struct s_140faff50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140faff50_32 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140faff50_32) == 40, "");

// 0x140faff50 sub_140faff50 (290 bytes)
// likely: the result (heuristic)
uint64_t sub_140faff50(void *a1, int32_t a2, struct s_14101bf70_1 *a3, float a4)
{
    void *v1, *v2, *v3, *v4, *v7;
    uint32_t v5, v8;
    uint64_t v6;
    struct s_140faff50_32 *v9;
    uint64_t local_28;
    uint16_t local_20;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16

    local_28 = 0;
    local_20 = 0;
    v1 = a1 + (((int64_t)a2 + 5) << 4);
    v2 = *(ptr_u *)v1;
    v3 = v1 + 8;
    v4 = (void *)(uint64_t)*(uint32_u *)v3;
    if ((uint64_t)v2 == (uint64_t)v2 + ((uint64_t)v4 << 3)) {
        return (uint64_t)v4;
    }
    *(float_u *)shadow_1 = a4;
    v5 = *(uint32_u *)shadow_1;
    do {
        v6 = *(uint64_u *)v2;
        v7 = a1 + (uint64_t)(uint8_t)(v6 >> 32) * 24;
        v8 = *(uint32_u *)(v7 + 8);
        if (v8 != 0) {
            v9 = *(ptr_u *)(*(uint64_u *)v7 + ((uint64_t)((uint32_t)v6 % v8) << 3));
            if (v9 != NULL) {
                while (v9->f0x8_32 != (uint32_t)v6) {
                    v9 = (struct s_140faff50_32 *)v9->f0x0_64;
                    if (v9 == NULL) break;
                }
            }
            if (v9 != NULL) goto L_b10;
        }
        v9 = (struct s_140faff50_32 *)sub_140faf030(a1, v6);
        if (v9 == NULL) goto continue_b12;
    L_b10:
        if (v9->f0x20_64 == 0) {
            *(uint8_t *)shadow_1 = 0;
            shadow_0 = v5;
            sub_141020af0(v9, a3, &shadow_0, shadow_1, &local_28, 1, 0);
        }
    continue_b12:
        v2 = v2 + 8;
        v4 = *(ptr_u *)v1;
    } while ((uint64_t)v2 != (uint64_t)v4 + ((uint64_t)*(uint32_u *)v3 << 3));
    return (uint64_t)v4;
}
