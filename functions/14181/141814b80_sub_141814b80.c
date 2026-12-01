/* sub_141814b80 @ 0x141814b80
 * source (likely, from 4 reporter calls): ..\..\Physics\src\HardwareAbstraction.cpp
 * 452 bytes, 22 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141814b9c sub_1417a7660
 *   0x141814bd1 sub_141748260
 *   0x141814c19 sub_141748260
 *   0x141814c33 (indirect)
 *   0x141814c69 sub_141748260
 *   0x141814c8c sub_141812a50
 *   0x141814c9e (indirect)
 *   0x141814ccb sub_141748260
 *   0x141814cf0 sub_14180e260
 *   0x141814d1c sub_14180e1b0
 * tail calls:
 *   (through a pointer)
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142081960 "Attempt to create PhysX hardware scene when PhysX hardware n..."
 *   0x1420819b0 "..\\..\\Physics\\src\\HardwareAbstraction.cpp"
 *   0x142081a70 "Attempt to create cloth in non-cloth type compartment!"
 *   0x142081aa8 "Attempt to create HW cloth in SW compartment!"
 *   0x142081ae0 "Attempt to create cloth in a compartment which does not belo..."
 * interface:
 *   signature: i64@rax sub_141814b80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417d6720_0 (likely: the first parameter of 63 functions, structs.tsv)
 */
struct s_141814b80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[420];
    uint32_t f0x1a4_32;
    uint8_t _pad_0x1a8[16];
    uint64_t f0x1b8_64; /* struct s_141814b80_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141814b80_1) == 448, "");

struct s_141814b80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64; /* struct s_141814b80_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141814b80_0) == 480, "");

struct s_141814b80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141814b80_32) == 36, "");

struct s_141814b80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1576];
    uint64_t f0x628_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141814b80_33) == 1584, "");

// 0x141814b80 sub_141814b80 (452 bytes)
// likely: the result (heuristic)
uint64_t sub_141814b80(struct s_141814b80_0 *a1, struct s_141814b80_1 *a2)
{
    struct s_141814b80_32 *v1, *v3, *v6;
    bool v2;
    void *v4, *v7;
    uint64_t v5;

    if ((uint8_t)sub_1417a7660() != 0 || (a2->f0x1a4_32 & 0x2000) == 0) {
        v1 = (struct s_141814b80_32 *)a2->f0x1b8_64;
        v2 = v1 == NULL;
        if (!v2) {
            if (v1->f0x20_32 != 2) {
                sub_141748260(2, "..\\..\\Physics\\src\\HardwareAbstraction.cpp", 258, 0, "Attempt to create cloth in non-cloth type compartment!");
                return 0;
            }
            if (!v2) {
                if ((uint32_t)VCALL(v1, 1)(v1, 2) /* likely */ == -65536 && (a2->f0x1a4_32 & 0x2000) != 0) {
                    sub_141748260(2, "..\\..\\Physics\\src\\HardwareAbstraction.cpp", 263, 0, "Attempt to create HW cloth in SW compartment!");
                    return 0;
                }
            }
        }
        v3 = (struct s_141814b80_32 *)a2->f0x1b8_64;
        if (v3 != NULL) {
            v4 = (void *)sub_141812a50(v3);
            v5 = a1->f0x1d8_64;
            if (VCALL(v4, 1)(v4) /* likely */ != v5) {
                sub_141748260(2, "..\\..\\Physics\\src\\HardwareAbstraction.cpp", 269, 0, "Attempt to create cloth in a compartment which does not belong to this scene!");
                return 0;
            }
        }
        v6 = (struct s_141814b80_32 *)a2->f0x1b8_64;
        if (v6 == NULL) {
            if ((a2->f0x1a4_32 & 0x2000) == 0) {
                v7 = *(ptr_u *)(a1->f0x1d8_64 + 1576);
                if (v7 == NULL) {
                    return 0;
                }
                return VCALL(v7, 120)(v7, a2) /* likely */;
            }
            v7 = (void *)sub_14180e1b0((void *)a1 + 376, 1);
        } else {
            v7 = (void *)sub_14180e260((void *)a1 + 376, v6);
        }
        if (v7 == NULL) {
            return 0;
        }
        return VCALL(v7, 120)(v7, a2) /* likely */;
    }
    sub_141748260(2, "..\\..\\Physics\\src\\HardwareAbstraction.cpp", 253, 0, "Attempt to create PhysX hardware scene when PhysX hardware not accessible");
    return 0;
}
