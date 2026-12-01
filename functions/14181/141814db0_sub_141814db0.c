/* sub_141814db0 @ 0x141814db0
 * source (likely, from 2 reporter calls): ..\..\Physics\src\HardwareAbstraction.cpp
 * 202 bytes, 7 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141814df3 sub_141748260
 *   0x141814e0f sub_141812a50
 *   0x141814e21 (indirect)
 *   0x141814e4e sub_141748260
 * tail calls:
 *   sub_14180e260
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420819b0 "..\\..\\Physics\\src\\HardwareAbstraction.cpp"
 *   0x142081b30 "Attempt to create actor in non-rigid body type compartment!"
 *   0x142081b70 "Attempt to create actor in a compartment which does not belo..."
 * interface:
 *   signature: i64@rax sub_141814db0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417d6720_0 (likely: the first parameter of 63 functions, structs.tsv)
 */
struct s_141814db0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141814db0_0) == 480, "");

struct s_141814db0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_141814db0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141814db0_1) == 104, "");

struct s_141814db0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141814db0_32) == 36, "");

// 0x141814db0 sub_141814db0 (202 bytes)
// likely: the result (heuristic)
uint64_t sub_141814db0(struct s_141814db0_0 *a1, struct s_141814db0_1 *a2)
{
    struct s_141814db0_32 *v1;
    bool v2;
    void *v3;
    uint64_t v4;

    v1 = (struct s_141814db0_32 *)a2->f0x60_64;
    v2 = v1 == NULL;
    if (v2) {
        return sub_14180e260(__noarg, a2->f0x60_64);
    }
    if (v1->f0x20_32 != 0) {
        sub_141748260(2, "..\\..\\Physics\\src\\HardwareAbstraction.cpp", 312, 0, "Attempt to create actor in non-rigid body type compartment!");
        return 0;
    }
    if (!v2) {
        v3 = (void *)sub_141812a50(v1);
        v4 = a1->f0x1d8_64;
        if (VCALL(v3, 1)(v3) /* likely */ != v4) {
            sub_141748260(2, "..\\..\\Physics\\src\\HardwareAbstraction.cpp", 318, 0, "Attempt to create actor in a compartment which does not belong to this scene!");
            return 0;
        }
    }
    return sub_14180e260(__noarg, a2->f0x60_64);
}
