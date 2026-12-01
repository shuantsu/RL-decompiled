/* sub_1418150e0 @ 0x1418150e0
 * 399 bytes, 10 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fe33e
 * calls:
 *   0x14181512e TlsGetValue (import)
 *   0x14181513c sub_14180d7e0
 *   0x141815149 sub_1417dbf90
 *   0x14181515f sub_1417c06e0
 *   0x14181516c sub_14180e9d0
 *   0x141815178 sub_1418c9bf0
 *   0x141815184 sub_14180ed80
 *   0x141815190 sub_1418ca920
 *   0x14181519c sub_1418c9e50
 *   0x1418151a8 sub_1418c9a30
 *   0x1418151ba TlsGetValue (import)
 *   0x1418151c8 sub_14180d7e0
 *   0x1418151d5 sub_1417d9950
 *   0x1418151eb sub_1417c07d0
 *   0x1418151fa sub_14180ed80
 *   0x141815206 sub_1418ca920
 *   0x141815212 sub_1418c9e50
 *   0x141815231 (indirect)
 *   0x14181523c QueryPerformanceCounter (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255ab90 g_14255ab90 read 8
 * interface:
 *   signature: void sub_1418150e0(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417d6720_0 (likely: the first parameter of 63 functions, structs.tsv)
 */
struct s_1418150e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1418150e0_33 * */
    uint8_t _pad_0x8[120];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[12];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[72];
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[236];
    uint8_t f0x1d0_8;
    uint8_t _pad_0x1d1[7];
    uint64_t f0x1d8_64; /* struct s_1418150e0_32 * */
    uint8_t _pad_0x1e0[456];
    uint8_t f0x3a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418150e0_0) == 937, "");

struct s_1418150e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1576];
    uint64_t f0x628_64; /* pointer */
    uint8_t _pad_0x630[612];
    uint32_t f0x894_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418150e0_32) == 2200, "");

struct s_1417dbf90_0; /* likely: accessed elsewhere (types.h) */

struct s_1418150e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418150e0_33) == 4, "");

struct s_1417d9950_0; /* likely: accessed elsewhere (types.h) */

// 0x1418150e0 sub_1418150e0 (399 bytes)
// likely: that there is no result (heuristic)
void sub_1418150e0(struct s_1418150e0_0 *a1)
{
    void *v1, *v3, *v4, *v6;
    struct s_1417dbf90_0 *v2;
    struct s_1417d9950_0 *v5;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_18;
    uint32_t local_10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    local_28 = 0xfffffffffffffffe;
    if ((*(uint32_u *)(a1->f0x1d8_64 + 2196) & 0x100) != 0) {
        sub_14180ed80((void *)a1 + 376);
        v1 = (void *)a1 + 584;
        sub_1418ca920(v1);
        sub_1418c9e50(v1);
    } else {
        local_20 = 1;
        local_18 = (uint64_t)a1;
        local_10 = 0;
        v2 = (struct s_1417dbf90_0 *)TlsGetValue(a1->f0x80_32) /* likely */;
        if (v2 == NULL) {
            v2 = (struct s_1417dbf90_0 *)sub_14180d7e0(a1, __noarg, __noarg, __noarg) /* likely */;
        }
        sub_1417dbf90(v2, 1);
        sub_1417c06e0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(a1->f0x0_64 + 2), 0);
        v3 = (void *)a1 + 376;
        sub_14180e9d0(v3);
        v4 = (void *)a1 + 584;
        sub_1418c9bf0(v4);
        sub_14180ed80(v3);
        sub_1418ca920(v4);
        sub_1418c9e50(v4);
        sub_1418c9a30(v4);
        a1->f0x3a8_8 = 0;
        v5 = (struct s_1417d9950_0 *)TlsGetValue(a1->f0x80_32) /* likely */;
        if (v5 == NULL) {
            v5 = (struct s_1417d9950_0 *)sub_14180d7e0(a1, __noarg, __noarg, __noarg) /* likely */;
        }
        sub_1417d9950(v5, 1);
        sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(a1->f0x0_64 + 2), 0);
    }
    if (a1->f0x1d0_8 != 0) {
        v6 = *(ptr_u *)(a1->f0x1d8_64 + 1576);
        VCALL(v6, 48)(v6) /* likely */;
    }
    QueryPerformanceCounter(&shadow_0) /* likely */;
    a1->f0x90_64 = shadow_0 - a1->f0x90_64;
    a1->f0xe0_32 = 1;
    return;
}
