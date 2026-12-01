/* class_14200f728::vf2 @ 0x1413b0510
 * name: class_14200f728::vf2 (vtable); C name class_14200f728__vf2
 * 322 bytes, 13 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b055d sub_1413759f0
 *   0x1413b05b3 isdigit (import)
 *   0x1413b05c3 atoi (import)
 *   0x1413b0620 sub_1413acf60
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P1/P8(b) a callee-saved register reloaded from its save slot holds its entry value
 * class: class_14200f728 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x14200f728 vtable_14200f728 [code]
 * interface:
 *   signature: void class_14200f728__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, xmm0, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, r8, xmm0, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413b0510_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b0510_1) == 16, "");

struct class_14200f728; /* likely: a class, its layout is in types.h */

struct s_1413759f0_1; /* likely: accessed elsewhere (types.h) */

// 0x1413b0510 class_14200f728__vf2 (322 bytes)
// likely: that there is no result (heuristic)
void class_14200f728__vf2(struct class_14200f728 *this, struct s_1413b0510_1 *a2)
{
    uint64_t rbx; // = rbx at entry
    uint32_t v1;
    uint128_t v2;
    uint64_t v3, v4, v5, v6, v8, v9;
    void *v7;
    uint8_t local_68[32];
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[16];
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = rbx;
    local_48 = a2->f0x0_64;
    local_40 = a2->f0x8_64;
    *(uint64_u *)local_38 = 0;
    *(uint64_u *)&local_38[8] = 0;
    shadow_1 = 0;
    v1 = 0;
    do {
        v2 = *(uint128_u *)sub_1413759f0(&local_48, local_18, 58);
        v3 = local_40;
        v4 = v_shuffle8x16(v2, v2, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
        *(uint128_u *)local_38 = v2;
        v5 = v4 + 1;
        v6 = v3 < v5 ? v3 : v5;
        local_48 = local_48 + v6;
        local_40 = v3 - v6;
        if (v1 == 0) {
            if (v4 != 0 && (uint64_t)v2 != 0) {
                if ((uint32_t)isdigit((uint32_t)*(int8_t *)(uint64_t)v2, v4, 58) /* likely */ != 0) {
                    shadow_1 = (uint32_t)atoi((uint64_t)v2) /* likely */;
                    v1 = 1;
                    continue;
                }
                v2 = *(uint128_u *)local_38;
            }
            *(uint128_u *)((void *)this + 56) = v2;
            return;
        }
        local_28 = (uint64_t)&shadow_1;
        v7 = (void *)this + 32;
        local_20 = (uint64_t)local_38;
        v8 = 4;
        v9 = 5381;
        do {
            v9 = v9 * 0x1003f + *(uint8_t *)(local_68 + v8 + 119);
            v8 = v8 - 1;
        } while (v8 != 0);
        sub_1413acf60(v7, v7, &local_28, v9);
        v1 = 0;
    } while (local_40 != 0);
    return;
}
