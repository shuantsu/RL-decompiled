/* sub_141814910 @ 0x141814910
 * source (likely, from 3 reporter calls): ..\..\Physics\src\HardwareAbstraction.cpp
 * 327 bytes, 13 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141814934 sub_1417a7660
 *   0x141814966 sub_141748260
 *   0x1418149ad sub_141748260
 *   0x1418149bc sub_141812a50
 *   0x1418149ce (indirect)
 *   0x1418149f6 sub_141748260
 *   0x141814a09 sub_14180e260
 *   0x141814a29 sub_14180e100
 *   0x141814a3c (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142081960 "Attempt to create PhysX hardware scene when PhysX hardware n..."
 *   0x1420819b0 "..\\..\\Physics\\src\\HardwareAbstraction.cpp"
 *   0x1420819e0 "Attempt to create fluid in non-fluid type compartment!"
 *   0x142081a20 "Attempt to create fluid in a compartment which does not belo..."
 * interface:
 *   signature: i64@rax sub_141814910(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417d6720_0 (likely: the first parameter of 63 functions, structs.tsv)
 */
struct s_141814910_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141814910_1) == 36, "");

struct s_141814910_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141814910_0) == 480, "");

struct s_141814910_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[432];
            uint8_t f0x1b0_8;
            uint8_t _pad_0x1b1[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[432];
            uint32_t f0x1b0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141814910_2) == 436, "");

// 0x141814910 sub_141814910 (327 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_141814910(struct s_141814910_0 *a1, struct s_141814910_1 *a2, struct s_141814910_2 *a3)
{
    void *v1, *v4;
    uint64_t v2, v3;

    if ((uint8_t)sub_1417a7660() == 0 && (a3->f0x1b0_8 & 0x10) != 0) {
        sub_141748260(2, "..\\..\\Physics\\src\\HardwareAbstraction.cpp", 181, 0, "Attempt to create PhysX hardware scene when PhysX hardware not accessible");
        return NULL;
    }
    if (a2 != NULL) {
        if (a2->f0x20_32 != 1) {
            sub_141748260(2, "..\\..\\Physics\\src\\HardwareAbstraction.cpp", 186, 0, "Attempt to create fluid in non-fluid type compartment!");
            return NULL;
        }
        v1 = (void *)sub_141812a50(a2);
        v2 = a1->f0x1d8_64;
        if (VCALL(v1, 1)(v1) /* likely */ != v2) {
            sub_141748260(2, "..\\..\\Physics\\src\\HardwareAbstraction.cpp", 192, 0, "Attempt to create fluid in a compartment which does not belong to this scene!");
            return NULL;
        }
    }
    v3 = sub_14180e260(__noarg, a2);
    if (v3 == 0) {
        v3 = sub_14180e100((void *)a1 + 376, (uint8_t)(a3->f0x1b0_32 >> 4) & 1);
        if (v3 == 0) {
            return NULL;
        }
    }
    v4 = (void *)VCALL(v3, 116)(v3, a3) /* likely */;
    return v4;
}
