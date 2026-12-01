/* sub_140d8acf0 @ 0x140d8acf0
 * 377 bytes, 15 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d8ad14 sub_1402e5da0
 *   0x140d8ad4b (indirect)
 *   0x140d8ad91 sub_140324c10
 *   0x140d8ade8 sub_140324c10
 *   0x140d8ae05 memcpy (import)
 *   0x140d8ae2a (indirect)
 *   0x140d8ae3b sub_140324820
 *   0x140d8ae49 sub_140324820
 *   0x140d8ae62 void std::_Xbad_function_call(void) (import)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_140d8acf0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d8acf0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1402e5da0_0 * */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* pointer */
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8acf0_0) == 80, "");

struct s_1402e5da0_0; /* likely: accessed elsewhere (types.h) */

// 0x140d8acf0 sub_140d8acf0 (377 bytes)
// likely: that there is no result (heuristic)
void sub_140d8acf0(struct s_140d8acf0_0 *a1, void *a2)
{
    void *v1, *v5, *v7;
    uint64_t v2, v3, v6;
    int32_t v4;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if (*(uint32_u *)a2 != 0) {
        if (a1->f0x40_64 == 0) {
            return;
        }
        local_28 = 0;
        local_20 = 24;
        local_1c = 24;
        v1 = (void *)sub_140324c10(0, 48, 8) /* likely */;
        local_28 = (uint64_t)v1;
        *(uint64_u *)v1 = 0x6c006900610046;
        *(uint64_u *)(v1 + 8) = 0x74002000640065;
        *(uint64_u *)(v1 + 16) = 0x7200630020006f;
        *(uint64_u *)(v1 + 24) = 0x65007400610065;
        *(uint64_u *)(v1 + 32) = 0x66007500620020;
        *(uint64_u *)(v1 + 40) = 0x7200650066;
        v2 = a1->f0x48_64;
        shadow_1 = (uint64_t)&local_38;
        local_38 = 0;
        *(uint32_u *)local_30 = 24;
        *(uint32_u *)&local_30[4] = 24;
        v3 = sub_140324c10(0, 48, 8) /* likely */;
        local_38 = v3;
        v4 = *(uint32_u *)local_30;
        if (v4 != 0) {
            memcpy(v3, v1, (int64_t)v4 << 1) /* likely */;
        }
        shadow_2 = (uint64_t)&local_38;
        shadow_1 = v2;
        v5 = (void *)a1->f0x40_64;
        if (v5 == NULL) {
            std__Xbad_function_call(v5) /* likely */;
            __trap("bp");
        }
        VCALL(v5, 2)(v5, &local_38, &shadow_1) /* likely */;
        *(uint64_u *)local_30 = 0;
        v6 = local_38;
        if (v6 != 0) {
            sub_140324820(v6) /* likely */;
        }
        if (v1 == NULL) {
            return;
        }
    } else {
        sub_1402e5da0(a1->f0x0_64, a2 + 16);
        v7 = (void *)a1->f0x40_64;
        if (v7 == NULL) {
            return;
        }
        shadow_1 = a1->f0x48_64;
        local_38 = 0;
        *(uint64_u *)local_30 = 0;
        shadow_2 = (uint64_t)&local_38;
        VCALL(v7, 2)(v7, &local_38, &shadow_1) /* likely */;
        *(uint64_u *)local_30 = 0;
        v1 = (void *)local_38;
        if (v1 == NULL) {
            return;
        }
    }
    sub_140324820(v1) /* likely */;
    return;
}
